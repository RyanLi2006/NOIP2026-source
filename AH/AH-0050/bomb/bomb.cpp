#include <bits/stdc++.h>

using namespace std;

const int N = 200005;

int a[N], b[N];

int main() {
    freopen("bomb.in", "r", stdin);
    freopen("bomb.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);

    int c, T;
    cin >> c >> T;
    while (T--) {
        int n, q;
        cin >> n >> q;
        for (int i = 1; i <= n; i++) {
            cin >> a[i] >> b[i];
        }
        for (int i = 1; i < n; i++) {
            int a, b;
            cin >> a >> b;
        }
        sort(a + 1, a + 1 + n, greater<int>());
        a[n + 1] = a[n + 2] = 0;
        while (q--) {
            int w, r;
            cin >> w >> r;
            cout << a[w + 1] << "\n";
        }
    }
    return 0;
}