#include <bits/stdc++.h>
using namespace std;
typedef long long LL;
typedef pair<int, int> pii;
#define F first
#define S second
#define mk_p make_pair

constexpr int N = 10, mod = 1e9 + 7;

int read(){
    int x = 0, f = 1; char c = getchar();
    while(c < '0' || c > '9'){if(c == '-') f = -1; c = getchar();}
    while(c >= '0' && c <= '9'){x = (x << 1) + (x << 3) + (c ^ 48); c = getchar();}
    return x * f;
}

int cid, T, n, p, a[N], c[N], ans;
int qpow(int x, int y){
    int s = 1, num = x;
    for(; y; y >>= 1){
        if(y & 1) s = (LL)s * num % mod;
        num = (LL)num * num % mod;
    }
    return s;
}
bool chk(){
    for(int i = 0; i < (1 << n); i++){
        bool fl = 1;
        for(int j = 1; j <= n; j++){
            if(((i >> j - 1) & 1) && a[j] != c[j]) fl = 0;
            if(!((i >> j - 1) & 1) && !c[j]) fl = 0;
        }
        if(!fl) continue;
        int lst = 0, mx = 0;
        for(int j = 1; j <= n; j++){
            if((i >> j - 1) & 1){
                if(mx >= j){fl = 0; break;}
                lst = j;
                mx = 0;
                continue;
            }
            mx = max(mx, c[j]);
            if(c[j] <= lst){fl = 0; break;}
        }
        if(!fl) continue;
        for(int j = 1; j <= n; j++)
            if(!((i >> j - 1) & 1) && ((i >> c[j] - 1) & 1)) fl = 0;
        if(!fl) continue;
        for(int j = 1; j <= n; j++) if(!((i >> j - 1) & 1)){
            for(int k = j + 1; k <= n; k++) if(!((i >> k - 1) & 1)){
                for(int l = j; l < k; l++){
                    for(int r = l + 1; r <= k; r++)
                        if(c[l] == k && c[r] == j){
                            fl = 0; break;
                        }
                    if(!fl) break;
                }
                if(!fl) break;
            }
            if(!fl) break;
        }
        if(fl) return 1;
    }
    return 0;
}
void dfs(int u){
    if(u == n + 1){
        if(chk()){
            int sum = 0;
            for(int i = 1; i <= n; i++)
                sum += c[i];
            ans += qpow(p, sum);
            if(ans >= mod) ans -= mod;
        }
        return;
    }
    for(int i = 0; i <= n; i++){
        if(i == 0 && a[u]) continue;
        c[u] = i;
        dfs(u + 1);
        c[u] = 0;
    }
}
void Clean(){
    for(int i = 1; i <= n; i++) a[i] = c[i] = 0;
    ans = p = 0;
}

void _main(){
    n = read(), p = read();
    for(int i = 1; i <= n; i++)
        a[i] = read();
    dfs(1);
    printf("%d\n", ans);
    Clean();
}

int main(){
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);
    cid = read(), T = read();
    while(T--) _main();
    return 0;
}