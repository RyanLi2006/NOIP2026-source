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

const int inf=9e18;

int c,T,a,b;

inline int gcd(int a,int b) {
    if (!b) return a;
    else return gcd(b,a%b);
}

inline int lcm(int a,int b) {
    return a/gcd(a,b)*b;
}

inline int solve(int d) {
    int A=a,B=b;
    int k=B/d;
    if (B%d) k++;
    A+=k*d-B;
    B=k*d;
    return A/d*B;
}

i32 main() {
    FRR("chord.in");
    FRW("chord.out");
//    FRR("chord6.in");
//    FRW("my.out");
    scanf("%lld %lld",&c,&T);
    while (T--) {
        scanf("%lld %lld",&a,&b);
        if (a==b) {
            printf("%lld\n",b);
            continue;
        }
        if (a>b) swap(a,b);
        int ans=inf;
        int d=b-a;
        _rep(i,1,sqrt(d)+1) {
            if (d%i==0) {
                ans=min(ans,solve(i));
                ans=min(ans,solve(d/i));
            }
        }
        printf("%lld\n",ans);
    }
    return 0;
}

/*
start: 8:35
finish: 8:46
*/
