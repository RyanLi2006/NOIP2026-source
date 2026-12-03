//fan yi nuo bao you wo zheng jie bie gua!!!
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int NR = 5e5 + 5;
inline int ri(){
    int s = 0, f = 1; char c = getchar();
    while (c < '0' || c > '9'){
        if (c == '-') f = -1;
        c = getchar();
    }
    while ('0' <= c && c <= '9'){
        s = (s << 1) + (s << 3) + c - '0';
        c = getchar();
    }
    return s * f;
}
inline ll rll(){
    ll s = 0, f = 1; char c = getchar();
    while (c < '0' || c > '9'){
        if (c == '-') f = -1;
        c = getchar();
    }
    while ('0' <= c && c <= '9'){
        s = (s << 1) + (s << 3) + c - '0';
        c = getchar();
    }
    return s * f;
}
int n, Q;
ll zh[NR], fa[NR];
ll f[20][NR], g[20][NR];
int logn[NR];
int a[NR], x[NR];
ll b, tim;
int now;
ll rmq1(int l, int r){
    int s = logn[r - l + 1];
    return max(f[s][l], f[s][r - (1 << s) + 1]);
}
ll rmq2(int l, int r){
    int s = logn[r - l + 1];
    return max(g[s][l], g[s][r - (1 << s) + 1]);
}
void Du(){
    b = rll(), now = ri(), tim = rll();
    if (now <= x[n]){
        int ini = now;
        now = lower_bound(x + 1, x + n + 1, now) - x;
        tim -= 1ll * (x[now] - ini);
        int L = now, R = now  - 1;
        bool flag = false;
        int dir = 1;
        while (tim >= 0){
            if (dir){
                ini = now;
                now = max(now, R + 1);
                if (now == n + 1) break;
                tim -= 1ll * (x[now] - x[ini]);
                if (tim < 0) break;
                if (1ll * a[now] > b){
                    dir = 0;
                    if (flag) break;
                    flag = 1;
                    continue;
                }
                int l = now, r = n, pos = now;
                while (l <= r){
                    int mid = l + r >> 1;
                    if (b - zh[now - 1] >= rmq1(now, mid)) pos = mid, l = mid + 1;
                    else r = mid - 1;
                }
                if (1ll * x[now] + tim < 1ll * x[pos]){
                    pos = upper_bound(x + 1, x + n + 1, x[now] + (int)tim) - x - 1;
                }
                b += zh[pos] - zh[now - 1];
                if (pos == n) break;
                tim -= 1ll * (x[pos + 1] - x[now]);
                if (tim < 0) break;
                R = pos;
                now = pos + 1;
                dir = 0;
            }else{
                ini = now;
                now = min(now, L - 1);
                if (now == 0) break;
                tim -= 1ll * (x[ini] - x[now]);
                if (tim < 0) break;
                if (1ll * a[now] > b){
                    dir = 1;
                    if (flag) break;
                    flag = 1;
                    continue;
                }
                int l = 1, r = now, pos = now;
                while (l <= r){
                    int mid = l + r >> 1;
                    if (b - fa[now + 1] >= rmq2(mid, now)) pos = mid, r = mid - 1;
                    else l = mid + 1;
                }
                if (1ll * x[now] - tim > 1ll * x[pos]){
                    pos = lower_bound(x + 1, x + n + 1, x[now] - (int)tim) - x;
                }
                b += fa[pos] - fa[now + 1];
                if (pos == 1) break;
                tim -= 1ll * (x[now] - x[pos - 1]);
                if (tim < 0) break;
                L = pos;
                now = pos - 1;
                dir = 1;
            }
        }
    }
    printf("%lld ", b);
}
void test(int id){
    n = ri(), Q = ri();
    for (int i = 1; i <= n; i++){
        a[i] = ri();
        zh[i] = zh[i - 1] + 1ll * a[i];
        f[0][i] = 1ll * a[i] - zh[i - 1];
    }
    fa[n + 1] = 0;
    for (int i = n; i >= 1; i--){
        fa[i] = fa[i + 1] + 1ll * a[i];
        g[0][i] = 1ll * a[i] - fa[i + 1];
    }
    for (int j = 1; j <= 18; j++){
        for (int i = 1; i <= n - (1 << j) + 1; i++){
            f[j][i] = max(f[j - 1][i], f[j - 1][i + (1 << j - 1)]);
            g[j][i] = max(g[j - 1][i], g[j - 1][i + (1 << j - 1)]);
        }
    }
    for (int i = 1; i <= n; i++){
        x[i] = ri();
    }
    while (Q--){
        Du();
    }
    puts("");
}
signed main(){
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    for (int i = 2; i < NR; i++){
        logn[i] = logn[i >> 1] + 1;
    }
    int _;
    _ = ri(), _ = ri();
    for (int i = 1; i <= _; i++){
        test(i);
    }
    return 0;
}
