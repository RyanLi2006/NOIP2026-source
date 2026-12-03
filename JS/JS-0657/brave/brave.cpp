#include <bits/stdc++.h>
#define int long long
using namespace std;
typedef long long ll;
const int N = 5e5, H = 19;
int cas, T, n, q, w[N+5], p[N+5], a[N+5], st1[N+5][H+5], st2[N+5][H+5];
inline int ask(int st[N+5][H+5], int l, int r) {
    int g = __lg(r-l+1);
    return max(st[l][g], st[r-(1<<g)+1][g]);
}
signed main() {
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    cin.tie(0)->sync_with_stdio(0);
    cin >> cas >> T;
    while (T--) {
        cin >> n >> q;
        p[0] = 0;
        for (int i=1;i<=n;i++) {
            cin >> w[i], p[i] = p[i-1] + w[i];
            st1[i][0] = w[i] + p[i];
            st2[i][0] = w[i] - p[i-1];
        }
        a[0] = -1e18;
        a[n+1] = 1e18;
        for (int i=1;i<=n;i++) cin >> a[i];
        for (int j=1;j<=H;j++)
            for (int i=1;i+(1<<j)-1<=n;i++) {
                st1[i][j] = max(st1[i][j-1], st1[i+(1<<j-1)][j-1]);
                st2[i][j] = max(st2[i][j-1], st2[i+(1<<j-1)][j-1]);
            }
        while (q--) {
            int b, y, t;
            cin >> b >> y >> t;
            int l = lower_bound(a + 1, a + 1 + n, y) - a;
            int r = l - 1;
            while (1) {
                int fl = 0;
                t -= a[r+1] - y;
                if (t < 0) break;
                if (b + p[r] - p[l-1] >= w[r+1]) {
                    int L = r+1, R = n, res = r+1;
                    while (L <= R) {
                        int mid = L+R >> 1;
                        if (b - p[l-1] >= ask(st2, r+1, mid)) L = mid+1, res = mid;
                        else R = mid-1;
                    }
                    if (t >= a[res+1]-a[r+1]) {
                        t -= a[res+1]-a[r+1];
                        y = a[res+1];
                        r = res;
                    } else {
                        r = upper_bound(a + r + 2, a + res + 1, t+a[r+1]) - a - 1;
                        break;
                    }
                    fl = 1;
                } else y = a[r+1];
                t -= y - a[l-1];
                if (t < 0) break;
                if (b + p[r] - p[l-1] >= w[l-1]) {
                    int L = 1, R = l-1, res = l-1;
                    while (L <= R) {
                        int mid = L+R >> 1;
                        if (b + p[r] >= ask(st1, mid, l-1)) R = mid-1, res = mid;
                        else L = mid+1;
                    }
                    if (t >= a[l-1]-a[res-1]) {
                        t -= a[l-1]-a[res-1];
                        y = a[res-1];
                        l = res;
                    } else {
                        l = lower_bound(a + res, a + l - 1, a[l-1]-t) - a;//t>=a[l-1]-a[i] a[i]>=a[l-1]-t
                        break;
                    }
                    fl = 1;
                } else y = a[l-1];
                if (!fl) break;
            }
            // cerr << l << " " << r << "\n";
            cout << b + p[r] - p[l-1] << " ";
        }
        cout << "\n";
    }
    return 0;
}