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
const int N = 5e5 + 5, _ = 0x3f3f3f3f;
const ll inf = 0x3f3f3f3f3f3f3f3f;
int tid, n, q;
int a[N], f[21][N];
ll p[N];
int qmax(int l, int r){
    if(l > r) return 0;
    int k = __lg(r - l + 1);
    return max(f[k][l], f[k][r - (1 << k) + 1]);
}
ll ans[N], pre[N];
ll solve(int pos, ll x, ll t){
    if(t < 0) return x;
    int l = pos - 1, r = pos, op = 0;
    auto workr = [&](int r){
        int o = upper_bound(p + r, p + n + 1, p[r] + t) - p;
        x += pre[o - 1] - pre[r - 1];
    };
    auto workl = [&](int l){
        int o = lower_bound(p + 1, p + l + 1, p[l] - t) - p - 1;
        x += pre[l] - pre[o];
    };
    // debug("solve pos:%d x:%d t:%lld\n", pos, x, t);
    int tt = 0, lstl = -1, lstr = -1;
    while(1){
        // debug("(%d,%d) op:%d x:%lld\n", l, r, op, x);
        if(!op){
            if(l == lstl && r == lstr) break;
            lstl = l, lstr = r;
            int L = r, R = n, res = 0;
            while(L <= R){
                int mid = L + R >> 1;
                if(qmax(r, mid) > x) res = mid, R = mid - 1;
                else L = mid + 1;
            }
            if(!res){
                workr(r);
                break;
            }
            if(p[res] - p[r] > t){
                workr(r);
                break;
            }
            x += pre[res - 1] - pre[r - 1], t -= p[res] - p[r];
            if(x < a[res]){
                op ^= 1, r = res;
                if(t < p[r] - p[l]) break;
                t -= p[r] - p[l]; continue;
            }
            r = res; continue;
        }
        int L = 1, R = l, res = 0;
        while(L <= R){
            int mid = L + R >> 1;
            if(qmax(mid, l) > x) res = mid, L = mid + 1;
            else R = mid - 1;
        }
        if(!res){
            workl(l);
            break;
        }
        if(p[l] - p[res] > t){
            workl(l);
            break;
        }
        x += pre[l] - pre[res], t -= p[l] - p[res];
        if(x < a[res]){
            op ^= 1, l = res;
            if(t < p[r] - p[l]) break;
            t -= p[r] - p[l]; continue;
        }
        l = res;
    }
    return x;
}
void clr(){
    _rep(i, 0, n + 1) a[i] = p[i] = pre[i] = 0;
    _rep(i, 0, 20) _rep(j, 0, n + 1) f[i][j] = 0;
    _rep(i, 1, q) ans[i] = 0;
}
int main(){
    // int tt = clock();
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    read(tid);
    multitest(){
        read(n, q);
        _rep(i, 1, n) read(a[i]);
        _rep(i, 1, n) read(p[i]);
        p[0] = -_, p[n + 1] = _;
        _rep(i, 1, n) pre[i] = pre[i - 1] + a[i];
        _rep(i, 1, n) f[0][i] = a[i];
        _rep(i, 1, 20) _rep(j, 1, n - (1 << i) + 1) f[i][j] = max(f[i - 1][j], f[i - 1][j + (1 << i - 1)]);
        _rep(i, 1, q){
            ll b, y, r; read(b, y, r);
            // debug("(%d,%d,%lld)\n", b, y, r);
            int pos = lower_bound(p + 1, p + 1 + n, y) - p;
            if(pos > n){
                ans[i] = b;
                continue;
            }
            ans[i] = solve(pos, b, r - (p[pos] - y));
        }
        _rep(i, 1, q - 1) writes(ans[i]); writeln(ans[q]);
        // _rep(i, 1, q) writes(ans[i]); puts("");
        clr();
    }
    // debug("use %.3lfs\n", (1.00 * clock() - tt) / CLOCKS_PER_SEC);
    return 0;
}