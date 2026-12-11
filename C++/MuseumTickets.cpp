#include <iostream>
#include <cstdint>
#include <string>
#include <algorithm>
#include <vector>

using int64 = long long;
using u32 = uint_fast32_t;
using u64 = uint_fast64_t;

static int solve(const int n, const std::vector<int> &arr) {
    int min_price = arr[0];
    int total = 0;

    for (int i = 0; i < n; ++i)
    {
        min_price = std::min(min_price, arr[i]);
        total += min_price;
    }

    return total;
}

int main(void) {
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(nullptr);
    std::cout.tie(nullptr);

    int t;
    std::cin >> t;
    while (t--) {
        int n;
        std::cin >> n;
        std::vector<int> arr(n);
        for (int i = 0; i < n; ++i) {
            std::cin >> arr[i];
        }

        std::cout << solve(n, arr);
        std::cout << "\n";
    }

    return 0;
}
