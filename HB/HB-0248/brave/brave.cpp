#include <bits/stdc++.h>
using namespace std;
#define int long long
const int N = 5e5 + 5;
int a[N], x[N], sa[N], l[N], r[N], g[N];
int st1[20][N], st2[20][N];
int qry1(int _l, int _r) { int _x = g[_r-_l+1]; return max(st1[_x][_l], st1[_x][_r - (1 << _x) + 1]); }
int qry2(int _l, int _r) { int _x = g[_r-_l+1]; return max(st2[_x][_l], st2[_x][_r - (1 << _x) + 1]); }
signed main() {
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    ios::sync_with_stdio(false); cin.tie(0); cout.tie(0);
    g[1] = 0;
    for(int i = 2;i <= N - 5;i++)
        g[i] = g[i >> 1] + 1;
    int C, T; cin >> C >> T; while(T--) {
        int n, q; cin >> n >> q;
        for(int i = 1;i <= n;i++) a[i] = x[i] = sa[i] = l[i] = r[i] = 0;
        x[0] = -1e18; x[n+1] = 1e18;
        for(int i = 1;i <= n;i++) cin >> a[i];
        for(int i = 1;i <= n;i++) 
            sa[i] = sa[i-1] + a[i];
        for(int i = 1;i <= n;i++)
            l[i] = a[i] - sa[i-1],
            r[i] = a[i] - (sa[n] - sa[i]),
            st1[0][i] = l[i], st2[0][i] = r[i];
        for(int i = 1;i < 20;i++)
            for(int j = 1;j + (1 << i) - 1 <= n;j++)
                st1[i][j] = max(st1[i-1][j], st1[i-1][j + (1 << (i-1))]),
                st2[i][j] = max(st2[i-1][j], st2[i-1][j + (1 << (i-1))]);
        for(int i = 1;i <= n;i++) cin >> x[i];
        while(q--) {
            int b, y, res; cin >> b >> y >> res; 
            if(y > x[n]) { cout << b << " "; continue; }
            int pp = lower_bound(x+1, x+n+1, y) - x;
            int gl = pp - 1, gr = pp; 
            while(true) {
                int L = gr;
                if((x[L] - y) > res) break; 
                int R = upper_bound(x+1, x+n+1, y + res) - x - 1;
                int _L = L, _R = R, pos = L - 1; while(_L <= _R) {
                    int mid = (_L + _R) >> 1;
                    if((qry1(L, mid) + sa[gr-1]) <= b) pos = mid, _L = mid + 1;
                    else _R = mid - 1;
                } 
                b += sa[pos] - sa[L-1];
                if(res >= (x[pos + 1] - y)) res -= x[pos + 1] - y, y = x[pos + 1], gr = pos + 1;
                else break;
                R = gl; 
                if((y - x[R]) > res) break;
                L = lower_bound(x+1, x+n+1, y - res) - x;
                _L = L, _R = R, pos = R + 1; while(_L <= _R) {
                    int mid = (_L + _R) >> 1;
                    if((qry2(mid, R) + (sa[n] - sa[gl])) <= b) pos = mid, _R = mid - 1;
                    else _L = mid + 1;
                }
                b += sa[R] - sa[pos-1]; 
                if(res >= (y - x[pos - 1])) res -= y - x[pos - 1], y = x[pos - 1], gl = pos - 1;  
                else break;
                if(pos == (R + 1)) break; 
            } cout << b << " ";
        } cout << "\n";
    }
    return 0;
} // O(n log^2 n)
//code: 9:26
//10:11 brave10 3.87s