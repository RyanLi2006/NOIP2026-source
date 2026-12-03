//SN-0018 江正阳 西安市铁一中学
#include <bits/stdc++.h>
using namespace std;

#define fir first
#define sec second
#define pb push_back
#define bs basic_string
#define sz(v) (LL)(v).size()
#define cir(x) rep(__tmp, 1, x)
#define rd(x) scanf("%lld", &(x))
#define all(v) (v).begin(), (v).end()
#define erg(i, pre, x) for(LL i = (pre)[x];i;i = a[i].next)
#define rep(i, l, r) for(LL i = (l), _tmp = (r);i <= _tmp;i++)
#define per(i, l, r) for(LL i = (l), _tmp = (r);i >= _tmp;i--)
typedef long long LL;
typedef pair<LL, LL> PII;
const LL INF = 0x3f3f3f3f3f3f3f3f, INF_BIT = 0x3f;

const LL N = 20, ST = 1 << 16, MOD = 1e9 + 7;

LL id, t;
LL n, p;
LL a[N];

LL ksm(LL a, LL b){
    a %= MOD;
    LL ret = 1;
    while(b){
        if(b % 2) ret = ret * a % MOD;
        a = a * a % MOD;
        b >>= 1;
    }
    return ret;
}
#define getny(x) ksm(x, MOD - 2)

LL mi[N * N];
LL ny[N * N];

LL d[ST];

LL ans;

void solve(){
    rd(id), rd(t);
    cir(t){
        ans = 0;
        
        rd(n), rd(p);
        rep(i, 1, n) rd(a[i]);
        
        mi[0] = 1, mi[1] = p;
        rep(i, 2, n * n) mi[i] = mi[i - 1] * mi[1] % MOD;
        ny[0] = 1, ny[1] = getny(p);
        rep(i, 2, n * n) ny[i] = ny[i - 1] * ny[1] % MOD;
        
        rep(st, 0, (1 << n) - 1) d[st] = 0;
        d[0] = 1;
        rep(i, 1, n) d[0] = d[0] * mi[a[i]] % MOD;
        rep(st, 1, (1 << n) - 1){
            LL s = 0;
            bool flag = true;
            rep(i, 0, n - 1) if((st >> i) & 1){
                LL diff = i + 1 - a[i + 1];
                if(diff == 0){ flag = false; break; }
                s += diff;
            }
            if(flag) d[st] = d[0] * (s > 0 ? mi[s] : ny[-s]) % MOD;
            // cout << st << ' ' << d[st] <<endl;
        }
        rep(st, 0, (1 << n) - 2){
            rep(i, 0, n - 1) if(((st >> i) & 1) == 0){
                // {  //fa[i]=i
                //     LL diff = i + 1 - a[i + 1];
                //     // if(diff) printf("1 %lld -> %lld\n", st, st | (1 << i));
                //     if(diff) d[st | (1 << i)]            = (d[st | (1 << i)]            + d[st] * (diff > 0 ? mi[diff] : ny[-diff])) % MOD;
                // }
                rep(j, 0, n - 1) if(((st >> j) & 1) || (j != i && a[j + 1] == j + 1)){  //fa[i]=j
                    LL diff = j + 1 - a[i + 1];
                    // printf("%lld -> %lld\n", st, st | (1 << i) | (1 << j));
                    d[st | (1 << i) | (1 << j)] = (d[st | (1 << i) | (1 << j)] + d[st] * (diff > 0 ? mi[diff] : ny[-diff])) % MOD;
                }
            }
        }
        
        rep(st, 0, (1 << n) - 1) ans = (ans + d[st]) % MOD /* , printf("d[%lld]=%lld\n", st, d[st]) */;
        printf("%lld\n", ans);
    }
}

int main(){
    // freopen("bird1.in", "r", stdin);  //std=3 28 19
    // freopen("1.out", "w", stdout);
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);
    
    solve();
    return 0;
}
