#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll INF=2e18;
void solve(){
    int a,b;
    scanf("%d%d",&a,&b);
    if(a==b){
        printf("%d\n",a);
        return ;
    }
    if(a>b)
        swap(a,b);
    ll ans=INF;
    for(int k=1;k*k<=b-a;k++){
        if((b-a)%k)
            continue;
        {
            int x=k;
            int c=b%x?x-b%x:0;
            ans=min(ans,1ll*x*((a+c)/x)*((b+c)/x));
        }
        {
            int x=(b-a)/k;
            int c=b%x?x-b%x:0;
            ans=min(ans,1ll*x*((a+c)/x)*((b+c)/x));
        }
    }
    printf("%lld\n",ans);
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int c,T;
    scanf("%d%d",&c,&T);
    while(T--)
        solve();
    return 0;
}