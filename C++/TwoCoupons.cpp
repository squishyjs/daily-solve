#include <ios>
#include <iostream>
#include <string>
#include <algorithm>

static int answer(const int x, const int y)
{
    return x - (x / 10) - y;
}

static void solve()
{
    int x, y;
    std::cin >> x >> y;

    std::cout << answer(x, y);
}

int main(void) {
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(nullptr);
    std::cout.tie(nullptr);

    solve();

    return 0;
}
