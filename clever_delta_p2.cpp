#include "clever_delta.h"

void build_difference_array() {
    std::vector<int> base(10, 0);
    std::vector<int> diff(base.size() + 1, 0);
    int updates[3][3] = {{1, 5, 3}, {3, 8, 2}, {0, 9, 1}};
    for (auto& u : updates) {
        diff[static_cast<std::size_t>(u[0])] += u[2];
        diff[static_cast<std::size_t>(u[1]) + 1] -= u[2];
    }
    int running = 0, peak = 0;
    for (std::size_t i = 0; i < base.size(); ++i) {
        running += diff[i];
        base[i] += running;
        if (base[i] > peak) peak = base[i];
    }
    (void)peak;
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
