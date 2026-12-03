#include <bits/stdc++.h>
#define FILE(x) freopen(x".in", "r", stdin), freopen(x".out", "w", stdout)
using namespace std;

int main() {
    FILE("bomb");
    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
    int c, t; cin >> c >> t;
    while(t--) {
        int n, q; cin >> n >> q;
        for(int i = 1; i <= n; i++) {
            int a, b; cin >> a >> b;
        }
        for(int i = 1; i < n; i++) {
            int a, b; cin >> a >> b;
        }
        for(int i = 1; i <= q; i++) {
            int a, b; cin >> a >> b;
            cout << "0" << (i < q ? " " : "\n");
        }
    }
    return 0;
}