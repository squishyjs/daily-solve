#include <ios>
#include <iostream>
#include <string>
#include <algorithm>

static int solve(const int n, std::string &s)
{
    bool streak = false;
    int score = 0;
    if (s[0] == '1')
    {
        score++;
        streak = true;
    }

    for (int i = 1; i < n; ++i)
    {
        if (s[i] == '1')
        {
            if (streak)
            {
                score += 2;
            } else {
                score++;
                streak = true;
            }
        } else {
            streak = false;
        }
    }

    return score;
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
        std::string s;
        std::cin >> s;
        std::cout << solve(n, s);
        std::cout << "\n";
    }

    return 0;
}
