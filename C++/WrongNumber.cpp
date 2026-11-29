#include <iostream>
#include <algorithm>
#include <vector>
#include <string>

static int solve(const std::string &phone_number) {
    int length = phone_number.length();

    for (int i = 0; i < length - 1; ++i) {
        if (phone_number[i] == phone_number[i + 1]) {
            return phone_number[i] - '0';
        }
    }

    return -1;
}

int main(void) {
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(nullptr);
    std::cout.tie(nullptr);

    std::string n;
    std::cin >> n;
    std::cout << solve(n) << '\n';

    return 0;
}
