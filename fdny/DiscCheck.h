#pragma once

// Where the audio tracks of a disc end, in milliseconds
struct DiscTracks {
    int count;
    int lengths[127];
};

// What is in texture.dat. Without a version the tracks stand at its start.
struct DiscFile {
    int size; // in ints, with the version
    int version[7]; // a text
    DiscTracks tracks;
};
bool CheckGameCD();
