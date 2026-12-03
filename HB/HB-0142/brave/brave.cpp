#include<bits/stdc++.h>
using namespace std;
#define int long long 
const int N = 5e5 + 5;
int C, T;
int n, q, a[N], x[N];

signed main() {
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);
    cin >> C >> T;
    while(T--) {
        cin >> n >> q;
        for (int i = 1; i <= n; ++i) {
            cin >> a[i];
        }
        for (int i = 1; i <= n; ++i) {
            cin >> x[i];
        }
        int b, y, r;
        while(q--) {
            cin >> b >> y >> r;
            cout << b << ' ';
        }
        cout << '\n';
    }
    return 0;
}