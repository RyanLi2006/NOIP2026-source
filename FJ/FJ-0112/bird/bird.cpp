#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define il inline
il int rd(){
    int s = 0, w = 1;
    char ch = getchar();
    for (; ch < '0' || ch > '9'; ch = getchar()) if (ch == '-') w = -1;
    for (; ch >= '0' && ch <= '9'; ch = getchar()) s = ((s << 1) + (s << 3) + ch - 48);
    return s * w;
}
const int N = 200005, P = 1e9 + 7;
il int ksm(int x, int r){
    int ans = 1;
    for (; r; x = 1ll * x * x % P, r >>= 1) if (r & 1) ans = 1ll * ans * x % P;
    return ans;
}
int cid, T, n, p, b[N], a[N], S[N];
void dfs(int x, int sum){
    if (x == n + 1){
        for (int s = 0; s < (1 << n); s++){
            bool flg = 1;
            for (int i = 1; i <= n; i++) if ((s >> (i - 1) & 1) && a[i] != b[i]) flg = 0;
            if (!flg) continue;
            for (int i = 1; i <= n; i++){
                if (s >> (i - 1) & 1){
                    for (int j = 1; j < i; j++) if (!(s >> (j - 1) & 1) && a[j] >= i) flg = 0;
                    if (!flg) break;
                } else {
                    for (int j = 1; j < i; j++) if (!(s >> (j - 1) & 1) && a[j] >= i && a[i] <= j) flg = 0;
                    for (int j = 1; j < i; j++) if ((s >> (j - 1) & 1) && a[i] <= j) flg = 0;
                }
            }
            if (flg) return S[sum]++, void();
        }
        return ;
    }
    for (int i = b[x] ? 1 : 0; i <= n; i++) a[x] = i, dfs(x + 1, sum + i);
}
signed Main(){
    n = rd(), p = rd();
    for (int i = 1; i <= n; i++) b[i] = rd();
    for (int i = 0; i <= n * n; i++) S[i] = 0;
    dfs(1, 0);
    int ans = 0;
    for (int i = 0; i <= n * n; i++) ans = (ans + 1ll * S[i] * ksm(p, i) % P) % P;
    printf ("%d\n", ans);
    return 0;
}
signed main(){
    freopen ("bird.in", "r", stdin);
    freopen ("bird.out", "w", stdout);
    for (cid = rd(), T = rd(); T--;) Main();
    return 0;
}
/*
g++ bird.cpp -o t -std=gnu++14 -O2 -static -Wall
*/