#include <bits/stdc++.h>
using namespace std;
using ll = long long;
ll read(){
    ll x = 0, f = 1;
    char ch = getchar();
    for(; ch < '0' || ch > '9'; ch = getchar()) if(ch == '-') f = -1;
    for(; ch >= '0' && ch <= '9'; ch = getchar()) x = x * 10 + ch - '0';
    return x * f;
}
void write(ll x){
    if(x < 0) putchar('-'), x = -x;
    if(x >= 10) write(x / 10);
    putchar('0' + x % 10);
}
const int N = 5e5 + 5, LOG = 20, M = 4 * N;
int cc, _, n, q, a[N], x[N];
ll s[N], b[N], f[LOG + 5][N], t[N], c[N], g[LOG + 5][N];
void clear(){
    for(int i = 0; i <= n + 1; i++) s[i] = b[i] = t[i] = c[i] = a[i] = x[i] = 0;
    for(int j = 0; j <= LOG + 1; j++) for(int i = 0; i <= n + 1; i++) f[j][i] = g[j][i] = 0;
}
ll rmq1(int x, int y){
    int k = __lg(y - x + 1);
    return max(f[k][x], f[k][y - (1 << k) + 1]);
}
ll rmq2(int x, int y){
    int k = __lg(y - x + 1);
    return max(g[k][x], g[k][y - (1 << k) + 1]);
}
ll solve(ll k, int st, ll R){
    int cur = lower_bound(x + 1, x + 1 + n, st) - x;
    if(cur > n) return k;
    bool dir = 1;
    int lst0 = -1, lst1 = -1, le = cur, ri = cur - 1;
    ll tot = x[cur] - st;
    if(tot > R) return k;
    while(1){
        if(dir){
            if(ri == n) break;
            int l = ri + 1, r = n, ans = 0;
            while(l <= r){
                int mid = l + r >> 1;
                if(tot + x[mid] - x[cur] > R) r = mid - 1;
                else if(rmq1(ri + 1, mid) + s[ri] <= k){
                    l = mid + 1;
                    ans = mid;
                }else r = mid - 1;
            }
            if(lst1 == ans) break;
            lst1 = ans;
            if(ans){
                k += s[ans] - s[ri];
                if(ans == n) break;
                tot += x[ans + 1] - x[cur];
                cur = ans + 1;
                ri = ans;
            }else{
                tot += x[ri + 1] - x[cur];
                cur = ri + 1;
            }
            dir = 0;
        }else{
            if(le == 1) break;
            int l = 1, r = le - 1, ans = 0;
            while(l <= r){
                int mid = l + r >> 1;
                if(tot + x[cur] - x[mid] > R) l = mid + 1;
                else if(rmq2(mid, le - 1) + t[le] <= k){
                    r = mid - 1;
                    ans = mid;
                }else l = mid + 1;
            }
            if(lst0 == ans) break;
            lst0 = ans;
            if(ans){
                k += s[le - 1] - s[ans - 1];
                if(ans == 1) break;
                tot += x[cur] - x[ans - 1];
                cur = ans - 1;
                le = ans;
            }else{
                tot += x[cur] - x[le - 1];
                cur = le - 1;
            }
            dir = 1;
        }
        if(tot >= R) break;
    }
    return k;
}
int main(){
    #ifndef neko
        freopen("brave.in", "r", stdin);
        freopen("brave.out", "w", stdout);
    #endif
    cc = read(), _ = read();
    for(int i = 1; i <= _; i++){
        clear();
        n = read(), q = read();
        for(int i = 1; i <= n; i++){
            a[i] = read();
            b[i] = a[i] - s[i - 1];
            s[i] = s[i - 1] + a[i];
            f[0][i] = b[i];
        }
        for(int i = n; i >= 1; i--){
            c[i] = a[i] - t[i + 1];
            t[i] = t[i + 1] + a[i];
            g[0][i] = c[i];
        }
        for(int i = 1; i <= n; i++) x[i] = read();
        for(int j = 1; j <= LOG; j++)
            for(int i = 1; i + (1 << j) - 1 <= n; i++){
                f[j][i] = max(f[j - 1][i], f[j - 1][i + (1 << j - 1)]);
                g[j][i] = max(g[j - 1][i], g[j - 1][i + (1 << j - 1)]);
            }
        for(int i = 1; i <= q; i++){
            int b = read(), y = read();
            ll R = read();
            if(y < x[1]){
                ll k = b;
                int l = 1, r = n, ans = 0;
                while(l <= r){
                    int mid = l + r >> 1;
                    if(x[mid] - y > R) r = mid - 1;
                    else if(rmq1(1, mid) <= k){
                        l = mid + 1;
                        ans = mid;
                    }else r = mid - 1;
                }
                k += s[ans];
                write(k);
                putchar(' ');
            }else{
                write(solve(b, y, R));
                putchar(' ');
            }
        }
        putchar('\n');
    }
    return 0; 
}