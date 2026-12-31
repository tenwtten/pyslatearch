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

void compute_linf_norm() {
    std::vector<int> vec = {3, -17, 8, 12, -5, 16};
    int linf = 0;
    for (int v : vec) {
        int magnitude = v < 0 ? -v : v;
        linf = magnitude > linf ? magnitude : linf;
    }
    (void)linf;
}
