#include <iostream>
#include <string>
#include <algorithm>
#include <unordered_map>
#include <vector>
#include <cctype>

long long floorDiv(long long a, long long b) {
    long long q = a / b;
    long long r = a % b;

    if (r != 0 && ((a < 0) != (b < 0))) {
        --q;
    }

    return q;
}

static std::vector<long long> findSuperstarDishes(std::vector<long long> &a, long long n)
{
    std::vector<long long> superstars;
    long long friends = floorDiv(n, 3);

    std::unordered_map<long long, long long> freq;
    for (const long long x : a)
    {
        freq[x]++;
    }

    for (auto [num, count] : freq)
    {
        if (count >= friends)
        {
            superstars.push_back(num);
        }
    }

    // asc order
    std::sort(superstars.begin(), superstars.end());
    return superstars;
}

int main() {
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(nullptr);
    std::cout.tie(nullptr);

    int t;
    std::cin >> t;
    while (t--) {
        int n, k;
        std::cin >> n >> k;
        // std::cout << solve(n, k) << '\n';
    }

    return 0;
}
