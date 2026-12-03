#include<bits/stdc++.h>
#define LL long long
#define fi first
#define se second
using namespace std;

int T,a,b;

void solve(){
    scanf("%d%d",&a,&b);
    if(a==b)return printf("%d\n",a),void();
    if(a<b)swap(a,b);
    a-=b;
    LL ans=2e18;
    for(int i=1;i*i<=a;i++)if(a%i==0){
        int j=i;
        int k=(b+j-1)/j*j;
        ans=min(ans,1ll*(a+k)/j*k);
        j=a/i;
        k=(b+j-1)/j*j;
        ans=min(ans,1ll*(a+k)/j*k);
    }
    printf("%lld\n",ans);
}

signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    scanf("%d",&T);
    scanf("%d",&T);
    while(T--)solve();
    return 0;
}