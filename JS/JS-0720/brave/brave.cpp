#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N = 1e5 + 9;
const int INF = 1e18;

int n , q;
int a[N] , x[N];
void solve() {
    cin >> n >> q;
    for (int i = 1;i <= n;i ++) {
        cin >> a[i];
    }
    for (int i = 1;i <= n;i ++) {
        cin >> x[i];
    }
    x[n + 1] = INF;
    while (q--) {
        int b , y , t;
        cin >> b >> y >> t;
        int l , r , dir;
        r = upper_bound(x + 1 , x + n + 2 , y) - x;

        if (r == n + 1 || x[r] - y > t) {
            cout << b << " ";
            continue;
        }
        if (x[r] - y <= t) {
            t -= x[r] - y;
            if (a[r] <= b) {
                b += a[r];
                dir = 1;
            } else {
                if (r == 1) {
                    cout << b << " ";
                    continue;
                } else {
                    if (x[r] - x[r - 1] <= t) {
                        t -= x[r] - x[r - 1];
                        if (a[r - 1] <= b) {
                            b += a[r - 1];
                        } else {
                            cout << b << " ";
                            continue;
                        }
                    } else {
                        cout << b << " ";
                        continue;
                    }
                }
                r --;
                dir = 0;
            }
        }
        l = r;
        while (t) {
            int nxt , pre;
            if (dir) {
                pre = r;
                nxt = ++r;
            } else {
                pre = l;
                nxt = --l;
            }
            if (l < 1 || r > n)  break;
            int d = abs(x[nxt] - x[pre]);
            if (d > t)  break;
            t -= d;
            if (a[nxt] <= b) {
                b += a[nxt];
            } else {
                d = x[r] - x[l];
                if (d > t)  break;
                t -= d;
                if (dir)  r--;
                else l ++;
                dir ^= 1;
            }
        }
        cout << b << " ";
    }
    cout << endl;
}

signed main() {
    freopen("brave.in" , "r" , stdin);
    freopen("brave.out" , "w" , stdout);

    int c , T = 1;
    cin >> c >> T;
    while (T--) {
        solve();
    }
    return 0;
}