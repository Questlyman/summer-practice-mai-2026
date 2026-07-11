#include <iostream>
#include <algorithm>

using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    if (cin >> t) {
        while (t--) {
            int n, a, b;
            cin >> n >> a >> b;
            int cost = min(n * a, (n / 2) * b + (n % 2) * a);
            cout << cost << "\n";
        }
    }
    return 0;
}