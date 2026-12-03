#include <iostream>
#include <string>
#include <vector>
#include <algorithm>

static std::string solve(const int a, const int b, const int c) {
    // TODO:
    if(a >= 35 and b >= 35 and c >= 35 and (a + b + c) >= 120)
    {
        return "PASS";
    }

    return "FAIL";
}

int main(void) {
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(nullptr);
    std::cout.tie(nullptr);

    int a, b, c;
    std::cin >> a >> b >> c;
    std::cout << solve(a, b, c);
    std::cout << "\n";
    return 0;
}
