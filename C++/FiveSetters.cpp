#include <ios>
#include <iostream>
#include <string>
#include <algorithm>

static int solve(const int n, const int s)
{
    return std::max(s - (4 * n), 0);
}

int main(void) {
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(nullptr);
    std::cout.tie(nullptr);

    int n, s;
    std::cin >> n >> s;
    std::cout << solve(n, s);
    std::cout << "\n";
}
