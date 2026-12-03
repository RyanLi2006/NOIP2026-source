#include <iostream>
#include <algorithm>
#include <cmath>
#define int long long
using namespace std;
int a,b,t,mxt,ans;
void _ans(int x,int lim){
    if(lim<=0) return ;
    //cout<<x<<' '<<lim<<' ';
    ans=min(ans,b+(b-a*2));
    for(int i=2;i<=sqrt(x);i++){
        if(x%i==0&&i<=lim) ans=min(ans,b+(b-a*(i+1))/i);
        while(x%i==0) x/=i;
    }
    if(x<=lim) ans=min(ans,b+(b-a*(x+1))/x);
}
void solve(){
    scanf("%lld%lld",&a,&b);
    if(a==b){
        printf("%lld\n",a);
        return;
    }
    if(a>b) swap(a,b);
    mxt=b/a-1;
    int tmp=(a-1)/(b-a)+1;
    ans=min(a/__gcd(a,b)*b,tmp*(tmp+1)*(b-a));
    int x=b-a;
    _ans(b-a,mxt);
    printf("%lld\n",ans);
}
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int C,T; cin>>C>>T;
    while(T--) solve();
    return 0;
}
