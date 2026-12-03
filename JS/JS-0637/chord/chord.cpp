#include <bits/stdc++.h>
using namespace std;
typedef long long LL;
LL lcm(LL a,LL b){return (a/__gcd(a,b))*b;}
LL calc(LL a,LL b,LL d){
    LL k=(b+d-1)/d;
    LL x=k*d-b;
    return lcm(a+x,b+x);
}
void solve(){
    LL a,b,c,ans=0LL;scanf("%lld%lld",&a,&b);
    if (a<b){swap(a,b);}
    c=a-b;ans=lcm(a,b);
    for (LL i=1;i*i<=c;++i){
        if (!(c%i)){
            ans=min(ans,calc(a,b,i));
            ans=min(ans,calc(a,b,c/i));
        }
    }
    printf("%lld\n",ans);
    return;
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int T;scanf("%*d%d",&T);++T;while (--T){solve();}
    return 0;
}
