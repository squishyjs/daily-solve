#include <ios>
#include <iostream>
#include <new>
#include <string>
#include <algorithm>

static int solve(const std::string &s) {
    int count = 0;

    for (char c : s)
    {
        // not a vowel
        if (c != 'A' and c != 'E'
                and c != 'I' and c != 'O'
                and c != 'U')
        {
            count++;
        }
    }

    long long res = 1;

    for (int i = 1; i <= count; ++i)
    {
        res *= i;
    }

    return res;
}

int main(void) {
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(nullptr);
    std::cout.tie(nullptr);

    // int t;
    // std::cin >> t;
    // while (t--) {
        std::string s;
        std::cin >> s;
        std::cout << solve(s);
        std::cout << "\n";
    // }

    return 0;
}
