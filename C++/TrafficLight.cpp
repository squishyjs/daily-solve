#include <iostream>
#include <cstdint>
#include <string>
#include <algorithm>

using int64 = long long;
using u32 = uint_fast32_t;
using u64 = uint_fast64_t;

static std::string solve(const int g, const int r, const int t) {
    // HACK:
    if (t % (g + r) < g)
    {
        return "GREEN";
    }

    return "RED";
}

int main(void) {
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(nullptr);
    std::cout.tie(nullptr);

    // int t;
    // std::cin >> t;
    // while (t--) {
        int g, r, t;
        std::cin >> g >> r >> t;
        std::cout << solve(g, r, t);
        std::cout << "\n";
    // }

    return 0;
}
