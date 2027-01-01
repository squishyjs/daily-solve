#include <iostream>
#include <numeric>
#include <string>
#include <algorithm>
#include <vector>

static std::string solve(const int n, const int x, std::vector<int> &arr)
{
    int total = std::accumulate(arr.begin(), arr.end(), 0);

    int unique = x - total;
    int count = 0;
    for (const int &price : arr)
    {
        if (price == unique)
        {
            ++count;
        }
    }

    return count == 1 ? "YES" : "NO";
}

int main(void) {
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(nullptr);
    std::cout.tie(nullptr);

    int t;
    std::cin >> t;
    while (t--) {
        int n, x;
        std::cin >> n >> x;
        std::vector<int> arr(n);
        for (int i = 0; i < n; ++i)
        {
            std::cin >> arr[i];
        }
        std::cout << solve(n, x, arr);
        std::cout << "\n";
    }

    return 0;
}
