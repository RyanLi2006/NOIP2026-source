#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int a,b;
int solve(){
    scanf("%d%d",&a,&b);
    if(a==b)return printf("%d\n",a);
    if(a>b)swap(a,b);
    ll ans=1ll*a*b;
    int dt=b-a;
    for(int i=1;i<=dt/i;i++)if(dt%i==0){
        ans=min(ans,1ll*((a+i-1)/i)*((b+i-1)/i*i));
        ans=min(ans,1ll*((a+dt/i-1)/(dt/i))*((b+dt/i-1)/(dt/i)*(dt/i)));
    }
    printf("%lld\n",ans);
    return 0;
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int t;scanf("%*d%d",&t);
    while(t--)solve();
    return 0;
}