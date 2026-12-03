#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=200666;
int c,t,a,b;
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    scanf("%d%d",&c,&t);
    for (;t--;){
        scanf("%d%d",&a,&b);
        int c=abs(a-b),g=__gcd(a,b);
        ll ans=a*1LL*b/g;
        for (int k=1;k*k<=c;k++)if (c%k==0){
            ll x=(k-a%k)%k;
            ans=min(ans,(a+x)*1LL*(b+x)/__gcd(a+x,b+x));
            x=(c/k-a%(c/k))%(c/k);
            ans=min(ans,(a+x)*1LL*(b+x)/__gcd(a+x,b+x));
        }
        printf("%lld\n",ans);
    }
    return 0;
}
