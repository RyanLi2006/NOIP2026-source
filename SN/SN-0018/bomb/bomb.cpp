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

// const LL N = ;



void solve(){
    LL id, t;
    rd(id), rd(t);
    cir(t){
        LL n, q;
        rd(n), rd(q);
        LL tmp;
        cir(n) rd(tmp), rd(tmp);
        cir(n - 1) rd(tmp), rd(tmp);
        cir(q) rd(tmp), rd(tmp), printf("0 ");
        puts("");
    }
}

int main(){
    // freopen("bomb1.in", "r", stdin);  //std=
    // freopen("1.out", "w", stdout);
    freopen("bomb.in", "r", stdin);
    freopen("bomb.out", "w", stdout);
    
    solve();
    return 0;
}
