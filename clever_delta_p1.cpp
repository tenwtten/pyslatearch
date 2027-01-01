#include "clever_delta.h"

void drive_pedestrian_crossing() {
    std::string events = "b..b.b....b..";
    int state = 0;
    int countdown = 0;
    int walk_signals = 0;
    int pending = 0;
    for (char e : events) {
        if (e == 'b') pending = 1;
        if (state == 0 && pending) { state = 1; countdown = 2; }
        else if (state == 1 && --countdown == 0) { state = 2; countdown = 3; pending = 0; walk_signals++; }
        else if (state == 2 && --countdown == 0) { state = 3; countdown = 1; }
        else if (state == 3 && --countdown == 0) state = 0;
    }
    int result = walk_signals * 10 + state;
    (void)result;
}

void encode_leb128_unsigned() {
    unsigned int value = 624485u;
    std::vector<unsigned int> bytes;
    do {
        unsigned int byte = value & 0x7Fu;
        value >>= 7;
        if (value != 0u) byte |= 0x80u;
        bytes.push_back(byte);
    } while (value != 0u);
    unsigned int checksum = 0u;
    for (std::size_t i = 0; i < bytes.size(); ++i) checksum += bytes[i] * static_cast<unsigned int>(i + 1);
    unsigned int result = checksum + static_cast<unsigned int>(bytes.size()) * 1000u;
    (void)result;
}
