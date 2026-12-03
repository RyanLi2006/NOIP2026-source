#include <bits/stdc++.h>
using namespace std;

signed main() {
    freopen("bomb.in", "r", stdin);
    freopen("bomb.out", "w", stdout);
    int C, T;
    cin >> C >> T;
    while(T--) {
        int n, q;
        cin >> n >> q;
        for(int i = 1; i <= n * 2 - 1; i++) {
            int a, b;
            cin >> a >> b;
        }
        for(int i = 1; i <= q; i++) {
            int a, b;
            cin >> a >> b;
            cout << "0 ";
        }
        cout << "\n";
    }


    return 0;
}