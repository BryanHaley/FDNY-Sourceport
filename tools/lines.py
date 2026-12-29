"""Gives the engine's error messages the original's line numbers

The engine logs the file and line an error came from. The original's lines are in tests/lines.csv, by function and
error call. This copies a source file, with a #line in front of each of those calls.

    python tools/lines.py <source> <copy>
"""

import csv
import os
import re
import sys

FOLDER = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
TABLE = os.path.join(FOLDER, 'tests', 'lines.csv')
# The engine's macros that log an error, with and without arguments
CALL = re.compile(r'\b(?:(?:geErrorLog_Add|geErrorLog_AddString|AppLog|BrandoError|COUNT_VERT_LOG|CHECK_FOR_READ|CHECK_FOR_WRITE)\s*\('
                  r'|(?:EXIT_ERROR|ERROREXIT|WBERREXIT|ABORT_READ_AND_FREE)\b)')


def end_of_call(text, at):
    """Where the call whose opening bracket comes next after `at` ends"""
    depth = 0
    for piece in re.finditer(r'"(?:\\.|[^"\\])*"|[()]', text[at:]):
        depth += {'(': 1, ')': -1}.get(piece[0], 0)
        if depth == 0 and piece[0] == ')':
            return at + piece.end()
    raise ValueError('a call without an end')


def without_comments(text):
    """The text with its comments blanked, every other character in its place"""
    def blank(piece):
        return piece[0] if piece[0][0] in '"\'' else re.sub(r'[^\n]', ' ', piece[0])
    return re.sub(r'"(?:\\.|[^"\\\n])*"|\'(?:\\.|[^\'\\\n])*\'|//[^\n]*|/\*.*?\*/', blank, text, flags=re.S)


def calls(text):
    """Each error call as (function, number in that function, first line, last line)"""
    text = without_comments(text)
    starts = []
    for body in re.finditer(r'^\{', text, re.M):
        head = re.split(r'^[#}].*$|;', text[:body.start()], flags=re.M)[-1]
        name = re.search(r'(\w+)\s*\(', head)
        if name:
            starts.append((body.start(), name[1]))
    count, found = {}, []
    for call in CALL.finditer(text):
        line_start = text.rfind('\n', 0, call.start()) + 1
        before = [name for at, name in starts if at < call.start()]
        if not before or text[line_start:].lstrip().startswith('#define'):
            continue
        count[before[-1]] = count.get(before[-1], 0) + 1
        end = end_of_call(text, call.start()) if call[0].endswith('(') else call.end()
        found.append((before[-1], count[before[-1]], text.count('\n', 0, call.start()) + 1, text.count('\n', 0, end) + 1))
    return found


def table():
    """The original's lines: {source file: (original file, {(function, number): line})}"""
    files = {}
    with open(TABLE, newline='') as rows:
        for row in csv.DictReader(rows):
            source = row['file'].replace('\\', '/').lower().replace('.cpp', '.c')
            files.setdefault(source, (row['file'], {}))[1][row['function'], int(row['call'])] = int(row['line'])
    return files


def main():
    source, copy = sys.argv[1:]
    with open(source, encoding='latin-1', newline='') as file:
        text = file.read().replace('\r\n', '\n')
    path = os.path.abspath(source).replace('\\', '/').lower()
    original, lines = next((entry for name, entry in table().items() if path.endswith('/' + name)),
                           (os.path.basename(source), {}))
    name = original.replace('\\', '\\\\')
    wanted = {}
    for function, number, first, last in calls(text):
        if (function, number) in lines:
            wanted[first] = lines[function, number] - (last - first)
    out = ['#line 1 "%s"' % name]
    for number, line in enumerate(text.split('\n'), 1):
        if number in wanted:
            out.append('#line %d' % wanted[number])
        out.append(line)
    os.makedirs(os.path.dirname(os.path.abspath(copy)), exist_ok=True)
    with open(copy, 'w', encoding='latin-1', newline='\n') as file:
        file.write('\n'.join(out))


if __name__ == '__main__':
    main()
