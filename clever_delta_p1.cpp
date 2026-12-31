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

void classify_point_quadrant() {
    int points[6][2] = {{3, 2}, {-1, 4}, {-5, -5}, {2, -7}, {0, 3}, {0, 0}};
    int histogram[5] = {0, 0, 0, 0, 0};
    for (int i = 0; i < 6; ++i) {
        int x = points[i][0], y = points[i][1];
        int quadrant = 0;
        if (x > 0 && y > 0) quadrant = 1;
        else if (x < 0 && y > 0) quadrant = 2;
        else if (x < 0 && y < 0) quadrant = 3;
        else if (x > 0 && y < 0) quadrant = 4;
        ++histogram[quadrant];
    }
    int result = histogram[1] + 10 * histogram[2] + 100 * histogram[3] + 1000 * histogram[4] + 10000 * histogram[0];
    (void)result;
}
