#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 5e5 + 7;
int c, t, n, q, pos[N], st[N], tp, fl[N][25], fr[N][25], cl[N], cr[N];
ll a[N], S[N];
int cc = 0;
void solve() {
    cc ++;
    cin >> n >> q;
    for(int i = 1; i <= n; i ++) 
        for(int j = 1; j <= 20; j ++) fl[i][j] = fr[i][j] = 0;
    tp = 0;
    for(int i = 1; i <= n; i ++) {
        cin >> a[i], S[i] = S[i - 1] + a[i];
        while(tp && a[st[tp]] <= a[i]) tp --;   
        fl[i][0] = st[tp];  
        for(int j = 1; j <= 20; j ++) fl[i][j] = fl[fl[i][j - 1]][j - 1];
        st[++ tp] = i;
    }
    tp = 0;
    for(int i = n; i; i --) {
        while(tp && a[st[tp]] <= a[i]) tp --;
        fr[i][0] = st[tp];
        for(int j = 1; j <= 20; j ++) fr[i][j] = fr[fr[i][j - 1]][j - 1];
        st[++ tp] = i;
    }
    for(int i = 1; i <= n; i ++) {
        int x = i;
        for(int j = 20; j; j --)
            if(fl[x][j] && a[fl[x][j]] <= a[i] * 2) x = fl[x][j];
        cl[i] = fl[x][0];
        x = i;
        for(int j = 20; j; j --) 
            if(fr[x][j] && a[fr[x][j]] <= a[i] * 2) x = fr[x][j];
        cr[i] = fr[x][0];
    }
    for(int i = 1; i <= n; i ++) cin >> pos[i];
    while(q --) {
        ll b, y, r; cin >> b >> y >> r;
        if(y > pos[n]) {
            cout << b << ' ';
            continue;
        }
        ll tmp = y;
        y = lower_bound(pos + 1, pos + 1 + n, y) - pos;
        r -= pos[y] - tmp;
        if(r < 0) {
            cout << b << ' ';
            continue;
        }
        int xl = y - 1, xr = y, al = xr, ar = xr - 1;
        bool dir = 1, cv = 1;
        while(1) {
            if(dir) {
                int ps = upper_bound(pos + 1, pos + 1 + n, pos[y] + r) - pos - 1;
                if(pos[n] <= pos[y] + r) ps = n;
                if(!xr || xr > ps) {
                    ar = max(ar, ps);
                    break;
                } 
                r -= pos[xr] - pos[y];
                if(a[xr] <= b + S[xr - 1] - S[al - 1]) {
                    ar = xr, xr = cr[xr], y = ar;
                    cv = 1;
                } else {
                    if(!cv) break;
                    ar = xr - 1, dir = 0, y = xr;
                    cv = 0;
                }
            } else {
                int ps = lower_bound(pos + 1, pos + 1 + n, pos[y] - r) - pos;
                if(pos[1] >= pos[y] - r) ps = 1;
                if(xl < ps) {
                    al = min(al, ps);
                    break;
                } 
                r -= pos[y] - pos[xl];
                if(a[xl] <= b + S[ar] - S[xl]) {
                    al = xl, xl = cl[xl], y = al;
                    cv = 1;
                } else {
                    if(!cv) break;
                    al = xl + 1, dir = 1, y = xl;
                    cv = 0;
                }
            }
            if(!r) break;
        } 
        cout << b + S[ar] - S[al - 1] << ' ';
    }
   cout << '\n';
}
int main() {
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    ios :: sync_with_stdio(false);
    cin.tie(0), cout.tie(0);
    cin >> c >> t;
    while(t --) solve();
    return 0;
}