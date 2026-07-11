#include <iostream>
#include <algorithm>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int N;
    cin >> N;

    long long dp[105][105] = {};

    for (int i = 1; i <= N; i++) {
        for (int j = 1; j <= i; j++) {
            long long x;
            cin >> x;

            if (i == 1) {
                dp[i][j] = x;
            }
            else {
                long long best = 0;
                if (j > 1)
                    best = max(best, dp[i - 1][j - 1]);
                if (j < i)
                    best = max(best, dp[i - 1][j]);

                dp[i][j] = x + best;
            }
        }
    }

    long long ans = 0;
    for (int j = 1; j <= N; j++)
        ans = max(ans, dp[N][j]);

    cout << ans << '\n';

    return 0;
}
