#include <bits/stdc++.h>
using namespace std;

namespace xieheng24 {
    #define rep(i, a, b) for (int i = (a);i <= (b); ++i)    
    #define per(i, a, b) for (int i = (a);i >= (b); --i)
    typedef long long ll;
    #define endl '\n'

    constexpr int N = 1e4 + 10;
    int c, T;
    ll a[N], x[N];
    int n, q;

    void solve(int id) {
        cin >> n >> q;
        rep(i, 1, n) {
            cin >> a[i];
        }
        rep(i, 1, n) cin >> x[i];
        rep(t, 1, q ) {
            ll R, b, y;
            cin >> b >> y >> R;
            if (y > x[n]) {
                if (t == q) cout << b;
                else cout << b << " ";
                continue;
            }
            ll pos = y, rsum = 0, sum = b;
            ll s= 0;
            ll l = 0, r = 0;
            rep(i, 1, n) if (x[i] < y) s = i;
            rep(i, s + 1, n) {
                if (x[i] - y > R) goto label;
                if (a[i] > sum) {
                    r = i;
                    break;
                }
                sum += a[i];
                if (i == n) goto label;
            }
            if (!s) goto label;
            rsum += (x[r] - y) * 2;
            per(i, s, 1) {
                if (rsum + y - x[i] > R) goto label;
                if (a[i] > sum) {
                    rsum += y - x[i];
                    l = i; 
                    break;
                }
                sum += a[i];
                if (i == 1) goto label;
            }
            while (1) {
                if (a[r] > sum) goto label;
                if (x[r] - x[l] + rsum > R) goto label;
                rsum += x[r] - x[l];
                sum += a[r];
                // cout << rsum << endl;
                if (r == n) break;
                rep(i, r + 1, n) {
                    if (x[i] - x[r] + rsum > R) goto label;
                // cout << i << " " << sum << endl;
                    if (a[i] > sum) {
                        rsum += x[i] - x[r];
                        r = i;
                        break;
                    }
                    sum += a[i];
                    if (i == n) goto label;
                }   
                if (a[l] > sum) goto label;
                // cout << rsum <<endl;
                if (x[r] - x[l] + rsum > R) goto label;
                sum += a[l];
                rsum += x[r] - x[l];
                if (l == 1) break;
                per(i, l - 1, 1) {
                    if (rsum + x[l] - x[i] > R) goto label;
                    if (a[i] > sum) {
                        rsum += x[l] - x[i];
                        l = i;
                        break;
                    }
                    sum += a[i];
                    if (i == 1) goto label;
                }
            }

            label:
            if (t == q) cout << sum;
            else cout << sum <<" ";
        }
        cout << endl;
    }

    int main() {
        cin >> c >> T;
        rep(i, 1, T) {
            solve(i);
        }

        return 0;
    }
}

int main() {
    ios::sync_with_stdio(0), cin.tie(0);
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);

    return xieheng24::main();
}