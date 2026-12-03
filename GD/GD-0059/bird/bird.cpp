#include <bits/stdc++.h>
using namespace std;

#define int long long

#define FRR(file) freopen(file,"r",stdin)
#define FRW(file) freopen(file,"w",stdout)
#define _rep(i,a,b) for (int i=(a);i<=(b);++i)
#define _rrep(i,a,b) for (int i=(a);i>=(b);--i)
#define _reps(i,a,b,c) for (int i=(a);i<=(b);c)
#define _rreps(i,a,b,c) for (int i=(a);i>=(b);c)
#define _iter(it,a) for (auto it=(a).begin();it!=(a).end();++it)
#define _riter(it,a) for (auto it=(a).rbegin();it!=(a).rend();++it)
#define _graph(i,u) for (int i=h[u];~i;i=ne[i])

#define i32 signed
#define i64 long long
#define u32 unsigned
#define u64 unsigned long long

using pii=pair<int,int>;

const int N=5005;
const int M=100001;
const int mod=1e9+7;

int c,T,n,p;
int a[N];
int pwa[M],pwb[M];

inline void init() {
    pwb[0]=1;
    _rep(i,1,M-1) pwb[i]=pwb[i-1]*p%mod;
    pwa[0]=1;
    _rep(i,1,M-1) pwa[i]=pwa[i-1]*pwb[M-1]%mod;
}

inline int calc(int k) {
    int t=k/(M-1);
    k%=(M-1);
    return pwa[t]*pwb[k]%mod;
}

int cnt[N],f[N];

i32 main() {
    FRR("bird.in");
    FRW("bird.out");
    scanf("%lld %lld",&c,&T);
    while (T--) {
        scanf("%lld %lld",&n,&p);
        init();
        _rep(i,1,n) scanf("%lld",&a[i]);
        cnt[0]=1,f[0]=1;
        _rep(i,1,n) {
            ;
        }
    }
    return 0;
}
