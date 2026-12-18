#include <iostream>
#include <string>
#include <algorithm>
#include <unordered_set>
#include <vector>

static int solve(const int n, std::vector<int> &arr)
{
    std::unordered_set<int> seen;
    int comebacks = 0;

    for (int i = 0; i < n; ++i)
    {
        if (i > 0 && arr[i] != arr[i - 1]
            && seen.count(arr[i]) > 0)
        {
            ++comebacks;
        }

        seen.insert(arr[i]);
    }

    return comebacks;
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
