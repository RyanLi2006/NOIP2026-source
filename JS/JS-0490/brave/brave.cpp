#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 5e5 + 5;
int C, T, n, q, a[N], x[N];
int fd(int i) {
    int l = 1, r = n, mi, ans = -1;
    while (l <= r) {
        mi = (l + r) >> 1;
        if (x[mi] > i) {
            ans = mi;
            r = mi - 1;
        } else {
            l = mi + 1;
        }
    }
    return ans;
}
int main() {
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    ios :: sync_with_stdio(0); cin.tie(0); cout.tie(0);
    cin >> C >> T;
    while(T--) {
        cin >> n >> q;
        for (int i = 1; i <= n; i++) cin >> a[i];
        for (int i = 1; i <= n; i++) cin >> x[i];
        ll b, y, R;
        while (q--) {
            cin >> b >> y >> R;
            int tgt = fd(y);
            if (tgt == -1) {
                cout << b << ' ';
                continue;
            }
            int l = tgt - 1, r = tgt, cnt = 0;
            bool flag = 1;
            R -= x[tgt] - y;
            if (R < 0) {
                cout << b << ' ';
                continue;
            }
            y = tgt;
            if (b >= a[tgt]) {
                b += a[tgt];
                r = tgt + 1;
            } else {
                flag = 0;
            }
            //cout << b << ' ' << R << ' ' << y << ' ' << '\n';
            while (R > 0) {
                if (cnt > N) break;
                if (flag) {
                    if (r > n) break;
                    R -= x[r] - x[y];
                    y = r;
                    if (R < 0) break;
                    if (b >= a[r]) {
                        b += a[r];
                        r++;
                    } else {
                        flag = 0;
                        cnt++;
                    }
                } else {
                    if (l < 1) break;
                    R -= x[y] - x[l];
                    y = l;
                    if (R < 0) break;
                    if (b >= a[l]) {
                        b += a[l];
                        l--;
                    } else {
                        flag = 1;
                        cnt++;
                    }
                }
                //cout << b << ' ' << R << ' ' << y << ' ' << '\n';
            }
            cout << b << ' ';
        } cout << '\n';
    }
    return 0;
}
