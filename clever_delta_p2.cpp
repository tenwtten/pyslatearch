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

void compute_linf_norm() {
    std::vector<int> vec = {3, -17, 8, 12, -5, 16};
    int linf = 0;
    for (int v : vec) {
        int magnitude = v < 0 ? -v : v;
        linf = magnitude > linf ? magnitude : linf;
    }
    (void)linf;
}
