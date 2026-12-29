#include <ios>
#include <iostream>
#include <string>
#include <algorithm>

static int solve(const int a, const int b, const int c)
{
    int total = a + b + c;
    int first = std::max(a, std::max(b, c));
    int last = std::min(a, std::min(b, c));

    return total - first - last;
}

int main(void)
{
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(nullptr);
    std::cout.tie(nullptr);

    int a, b, c;
    std::cin >> a >> b >> c;
    std::cout << solve(a, b, c);
}
