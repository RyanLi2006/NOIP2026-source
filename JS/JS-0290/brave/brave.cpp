#include <bits/stdc++.h>
using namespace std;
#define int long long
using ll = long long;

int C;
const int N = 5e5+5;
int a[N]; 
int x[N]; 

void solve() {
    int n, q; cin >> n >> q;
    for (int i = 1; i <= n; i++) {
        cin >> a[i];
    }
    for (int i = 1; i <= n; i++) {
        cin >> x[i];
    }
    while (q--) {
        int b, y, r;
        cin >> b >> y >> r;
        if (y >= x[n]) {
            cout << b << ' ';
            continue;
        }
        
        int pos = lower_bound(x + 1, x + n + 1, y) - x;
        bool flag = 1;
        int nextl = pos-1;
        int nextr = pos;
        while (r > 0) {
            if (flag) {
                pos = nextr;
                if (r < x[pos] - y || pos < 1 || pos > n) break;
                r -= (x[pos]-y);

                y = x[pos];
                if (b >= a[pos]) {
                    nextr++;
                    b += a[pos];
                }
                else flag = 0;
            } else {
                pos = nextl;
                if (r < x[pos] - y || pos < 1 || pos > n) break;
                r -= y - x[pos];
                y = x[pos];
                if (b >= a[pos]) {
                    b += a[pos];
                    nextl--;
                }
                else flag = 1;
            }
            if (flag == 1 && nextr > n) break;
            if (flag == 0 && nextl < 1) break;
            if (b < a[nextl] && b < a[nextr]) break;
        }
        cout << b << ' ';
    }
}

signed main() {
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    int t;
    cin >> C >> t;
    while (t--) {
        solve();
        cout << endl;
    }
    return 0;
}
