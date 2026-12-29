#pragma once
#include "PtrArray.h"
#include "Text.h"

String FormatTime(int seconds, bool digits, bool hideHours);
String WithCommas(float value);
String WithCommas(int value);
String DescribeDuration(int time);
void TrimToBrackets(String& text, const char* open, const char* close);
