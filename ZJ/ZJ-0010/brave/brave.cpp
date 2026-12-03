#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N = 5e5 + 10;
int cid, T, n, q, val[N], pos[N], pre[N], lg[N], f[20][N];
int nxtR[N], nxtL[N];
int seq(int l, int r) {
    return pre[r] - pre[l - 1];
}
int query(int l, int r) {
    int s = lg[r - l + 1];
    return max(f[s][l], f[s][r - (1 << s) + 1]);
}
void solve() {
    cin >> n >> q;
    lg[0] = -1;
    for (int i = 1; i <= n; i++) lg[i] = lg[i >> 1] + 1;
    for (int i = 1; i <= n; i++) cin >> val[i], pre[i] = pre[i - 1] + val[i];
    for (int i = 1; i <= n; i++) cin >> pos[i];
    for (int i = 1; i <= n; i++) f[0][i] = val[i];
    for (int j = 1; j <= lg[n]; j++) for (int i = 1; i + (1 << j) - 1 <= n; i++) 
        f[j][i] = max(f[j - 1][i], f[j - 1][i + (1 << (j - 1))]);
    for (int i = 1; i <= n; i++) {
        {
            int L = i, R = n, ans = L;
            while (L <= R) {
                int mid = (L + R) >> 1;
                if (query(i, mid) <= 2 * val[i]) ans = mid, L = mid + 1;
                else R = mid - 1;
            }
            nxtR[i] = ans + 1;
        }
        {
            int L = 1, R = i, ans = R;
            while (L <= R) {
                int mid = (L + R) >> 1;
                if (query(mid, i) <= 2 * val[i]) ans = mid, R = mid - 1;
                else L = mid + 1;
            }
            nxtL[i] = ans - 1;
        }
    }
    while (q--) {
        int b, y, r;
        cin >> b >> y >> r;
        int cr = lower_bound(pos + 1, pos + 1 + n, y) - pos;
        int cl = cr - 1;
        int F = 1;
        array<int, 2> ban = {0, 0};
        while (true) {
            if (F == 1) {
                if (cr > n) break;
                if (pos[cr] - y > r) break;
                r -= (pos[cr] - y), y = pos[cr];
                if (val[cr] > b) ban[1]++, F ^= 1;
                else {
                    ban[0] = ban[1] = 0;
                    int nr = nxtR[cr];
                    if (nr <= n && pos[nr] - y <= r) {
                        b += seq(cr, nr - 1);
                        cr = nr;
                        r -= (pos[nr] - y);
                        y = pos[nr];
                    }
                    else {
                        int p = upper_bound(pos + 1, pos + 1 + n, y + r) - pos - 1;
                        b += seq(cr, p);
                        break;
                    }
                }
            } else {
                if (cl < 1) break;
                if (y - pos[cl] > r) break;
                r -= (y - pos[cl]), y = pos[cl];
                if (val[cl] > b) ban[0]++, F ^= 1;
                else {
                    ban[0] = ban[1] = 0;
                    int nl = nxtL[cl];
                    if (nl >= 1 && y - pos[nl] <= r) {
                        b += seq(nl + 1, cl);
                        cl = nl;
                        r -= (y - pos[nl]);
                        y = pos[nl];
                    } else {
                        int p = lower_bound(pos + 1, pos + 1 + n, y - r) - pos;
                        b += seq(p, cl);
                        break;
                    }
                }
            }
            if (ban[0] >= 2 || ban[1] >= 2) break;
        }
        cout << b << " ";
    }
    cout << '\n';
}
signed main() {
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    
    cin.tie(0)->sync_with_stdio(false);
    cin >> cid >> T;
    while (T--) solve();
    return 0;
}