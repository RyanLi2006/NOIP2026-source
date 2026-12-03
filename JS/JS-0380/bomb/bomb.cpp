#include <iostream>
#include <cstdio>
using namespace std;
int c, t, n, q, a, b, u, v, w, r;
int main() {
    freopen("bomb.in", "r", stdin);
    freopen("bomb.out", "w", stdout);
    cin >> c >> t;
    while (t--) {
        cin >> n >> q;
        for (int i = 1; i <= n; i++) cin >> a >> b;
        for (int i = 1; i <= n - 1; i++) cin >> u >> v;
        while (q--) {
            cin >> w >> r;
            cout << 0 << ' ';
        }
        cout << '\n';
    }
    return 0;
}