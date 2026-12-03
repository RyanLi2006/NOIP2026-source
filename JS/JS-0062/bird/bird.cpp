#include<bits/stdc++.h>
#define int long long
#define inf 1073741823
#define llinf 4611686018427387903
using namespace std;

int T = 1;
const int mod = 1000000007;
const int D[16][2] = {
    {0, 1}, {1, 0}, {0, -1}, {1, 0},
    {1, -1}, {1, 1}, {-1, 1}, {-1, -1}, 
    {1, 2}, {1, -2}, {2, 1}, {2, -1}, 
    {-1, 2}, {-1, -2}, {-2, 1}, {-2, -1}
};

inline int read(int &n){
    n = 0;
    int f = 1;
    char c = getchar();
    for (; c > '9' || c < '0'; c = getchar())
        if(c == '-')
            f = -1;
    for (; c >= '0' && c <= '9'; c = getchar())
        n = n * 10 + c - '0';
    return n *= f;
}

inline int read(){
    int n;
    read(n);
    return n;
}

inline void calc(int& x, int y){
    x += y;
    x %= mod;
}

int n, p, a[10], ans;
bool vis[200010];
int pw[50];

inline void dfs(int u){
    int sum = 0;
    vector<int> c, d;
    for(int i = 1; i <= n; i++)
        c.push_back(u % (n + 1)), sum += u %(n + 1), u /= n + 1;
    ans = (ans + pw[sum]) % mod;
    reverse(c.begin(), c.end());
    for(int l = 1; l <= n; l++)
        for(int r = l; r <= n; r++)
            for(int x = l; x <= r; x++){
                int v = 0;
                for(int i = 1; i <= n; i++)
                    if(i >= l && i <= r)
                        v = v * (n + 1) + x;
                    else
                        v = v * (n + 1) + c[i - 1];
                if(!vis[v])
                    vis[v] = 1, dfs(v);
            }
}

void solve(){
    read(n), read(p), pw[0] = 1, ans = 0;
    for(int i = 1; i <= n * n; i++)
        pw[i] = pw[i - 1] * p % mod;
    int v = 0;
    for(int i = 1; i <= n; i++)
        v = v * (n + 1) + read(a[i]);
    vis[v] = 1;
    dfs(v), printf("%lld\n", ans);
}

signed main(){
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);
    int c = read();
    read(T);
    for (;T--;)
        solve();
    return 0;
}