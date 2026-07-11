#include <iostream>
#include <vector>
using namespace std;

const int MOD = 1000000007;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, k, m;
    cin >> n >> k >> m;

    vector<bool> bad(n + 1, false);

    for (int i = 0; i < m; i++) {
        int x;
        cin >> x;
        bad[x] = true;
    }

    vector<long long> dp(n + 1, 0);

    dp[0] = 1;
    long long window = 1;

    for (int i = 1; i <= n; i++) {
        if (!bad[i])
            dp[i] = window;
        else
            dp[i] = 0;

        window = (window + dp[i]) % MOD;

        if (i - k >= 0) {
            window = (window - dp[i - k]) % MOD;
            if (window < 0)
                window += MOD;
        }
    }

    cout << dp[n] % MOD;
}