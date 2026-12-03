#include <bits/stdc++.h>
#define _rep(i, x, y) for(int i = x; i <= y; ++i)
#define _req(i, x, y) for(int i = x; i >= y; --i)
#define fi first
#define se second
#define pb push_back
#define mst(f, i) memset(f, i, sizeof f)
using namespace std;
typedef long long ll;
typedef pair<int, int> PII;
#define debug(...) fprintf(stderr, __VA_ARGS__), fflush(stderr)
namespace fastio{
    template<typename T> inline void read(T &t){
        T x = 0, f = 1;
        char c = getchar();
        while(!isdigit(c)){
            if(c == '-') f = -f;
            c = getchar();
        }
        while(isdigit(c)) x = x * 10 + c - '0', c = getchar();
        t = x * f;
    }
    template<typename T, typename ... Args> inline void read(T &t, Args &...args){
        read(t), read(args...);
    }
    void write(int x){printf("%d", x);}
    void writes(int x){printf("%d ", x);}
    void writeln(int x){printf("%d\n", x);}
    void write(ll x){printf("%lld", x);}
    void writes(ll x){printf("%lld ", x);}
    void writeln(ll x){printf("%lld\n", x);}
}
using namespace fastio;
#define multitest() int T; read(T); _rep(tCase, 1, T)
const int N = 5005, M = (1 << 16) + 5;
const ll mod = 1e9 + 7;
void add(int &x, int y){x += y; if(x >= mod) x -= mod;}
void dec(int &x, int y){x -= y; if(x < 0) x += mod;}
void add(ll &x, ll y){x = (x + y) % mod;}
ll ksm(ll p, ll h){ll res = 1, base = p % mod; while(h){if(h & 1ll) res = res * base % mod; base = base * base % mod, h >>= 1;} return res;}
int tid, n, p, a[N], b[N], vis[N], c[N];
int res;
void dfs(int u){
    if(u > n){
        _rep(i, 1, n) if(a[i] && !b[i]) return;
        _rep(i, 1, n) vis[i] = a[i] != b[i];
        _rep(i, 1, n) if(vis[i]) _rep(j, i, b[i]) vis[j] = 1;
        _req(i, n, 1) if(vis[i]) _req(j, i, b[i]) vis[j] = 1;
        _rep(i, 1, n) c[i] = a[i];
        _rep(i, 1, n) if(vis[i]){
            int j = i; while(j < n && vis[j + 1]) j++;
            _rep(x, i, j) _rep(y, x + 1, j) if(b[x] >= y && b[y] <= x) return;
            i = j;
        }
        int s = 0; _rep(i, 1, n) s += b[i];
        add(res, ksm(p, s));
        return;
    }
    _rep(i, 0, n) b[u] = i, dfs(u + 1);
}
int main(){
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);
    read(tid);
    multitest(){
        read(n, p);
        _rep(i, 1, n) read(a[i]);
        dfs(1);
        writeln(res);
        res = 0;
    }    
    return 0;
}