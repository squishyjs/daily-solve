#include <iostream>
#include <algorithm>
#include <string>

static std::string solve(const int x, const int p, const int m)
{
    int total;
    if (x >= 5)
    {
        total = (x - 1) * p;
    } else {
        total = x * p;
    }

    if (total <= m) {
        return "YES";
    }

    return "NO";
}

int main(void) {
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(nullptr);
    std::cout.tie(nullptr);

    int x, p, m;
    std::cin >> x >> p >> m;
    std::cout << solve(x, p, m);
    std::cout << "\n";
    return 0;
}
