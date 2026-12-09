#include <cstdint>
#include <iostream>
#include <string>
#include <algorithm>

using int64 = long long;
using u32 = uint_fast32_t;
using u64 = uint_fast64_t;

static std::string solve(const int f, const int c, const int g) {
    if (f < (c * g))
    {
        return "A";
    }

    if ((c * g) < f)
    {
        return "B";
    }

    return "EQUAL";
}

int main(void) {
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(nullptr);
    std::cout.tie(nullptr);

    // int t;
    // std::cin >> t;
    // while (t--) {
    //     int n;
    //     std::cin >> n;

    //     solve(n);
    // }
    int f, c, g;
    std::cin >> f >> c >> g;
    std::cout << solve(f, c, g);
    std::cout << "\n";

    return 0;
}
