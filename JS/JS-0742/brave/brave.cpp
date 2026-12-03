#include <bits/stdc++.h>
using namespace std;
#define N 500005
#define int long long
int subtask, T, n, q, a[N], s[N], f[N], x[N], nxt[N], pre[N];
signed main() {
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);
    cin >> subtask >> T;
    if(15 <= subtask && subtask <= 17) {
        while(T--) {
            cin >> n >> q;
            for(int i = 1;i <= n;i++) cin >> a[i], s[i] = s[i - 1] + a[i];
            for(int i = 1;i <= n;i++) cin >> x[i];
            for(int i = 1;i <= n;i++) f[i] = max(f[i - 1], a[i] - s[i - 1]);
            while(q--) {
                int b, y, r;
                cin >> b >> y >> r;
                int pos1 = upper_bound(f + 1, f + n + 1, b) - f - 1;
                int pos2 = upper_bound(x + 1, x + n + 1, y + r) - x - 1;
                cout << s[min(pos1, pos2)] + b << " ";
            }
            cout << '\n';
        }
        return 0;
    }
    while(T--) {
        cin >> n >> q;
        for(int i = 1;i <= n;i++) cin >> a[i];
        for(int i = 1;i <= n;i++) cin >> x[i];
        while(q--) {
            int b, y, r, pos = 0, dir = 1;
            cin >> b >> y >> r;
            nxt[0] = 1; pre[n + 1] = n;
            for(int i = 1;i <= n;i++) {
                nxt[i] = i + 1; pre[i] = i - 1;
                if(x[i] > y && !pos) pos = i;
            }
            r -= x[pos] - y;
            while(r >= 0 && 1 <= pos && pos <= n) {
                if(dir && a[pos] > b && a[pre[pos]] > b) break;
                if(!dir && a[pos] > b && a[nxt[pos]] > b) break;
                int _nxt = nxt[pos], _pre = pre[pos];
                if(b >= a[pos]) {
                    b += a[pos];
                    pre[_nxt] = _pre;
                    nxt[_pre] = _nxt;
                }
                else dir ^= 1;
                if(dir) r -= x[_nxt] - x[pos], pos = _nxt;
                else r -= x[pos] - x[_pre], pos = _pre;
            }
            cout << b << " ";
        }
        cout << '\n';
    }
    return 0;
}
