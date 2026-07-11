#include <iostream>
#include <vector>
using namespace std;

int n, k;
vector<int> a;
int ans = 0;

void dfs(int pos, int cnt, int xr) {
    if (cnt == k) {
        ans = max(ans, xr);
        return;
    }

    if (pos == n)
        return;

    dfs(pos + 1, cnt + 1, xr ^ a[pos]);

    dfs(pos + 1, cnt, xr);
}

int main() {
    cin >> n >> k;

    a.resize(n);

    for (int i = 0; i < n; i++)
        cin >> a[i];

    dfs(0, 0, 0);

    cout << ans;

    return 0;
}