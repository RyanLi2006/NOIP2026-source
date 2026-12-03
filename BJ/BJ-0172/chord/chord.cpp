#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
ll solve(ll tmp,ll a,ll b){
    ll x=a/tmp*tmp+tmp,y=b/tmp*tmp+tmp;
    if(x==a+tmp) x=a;
    if(y==b+tmp) y=b;
    x-=a,y-=b;
    if(abs(x-y)%tmp) return 9e18;
    return (a+max(x,y))*(b+max(x,y))/__gcd(a+max(x,y),b+max(x,y));
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);cin.tie(0);
    int t;cin>>t>>t;
    while(t--){
        ll a,b;cin>>a>>b;
        if(a>b) swap(a,b);
        ll ans=a*b/__gcd(a,b);
        for(ll i=1;i*i<=b-a;i++){
            if((b-a)%i==0){
                ans=min({ans,solve(i,a,b),solve((b-a)/i,a,b)});
            }
        }
        cout<<ans<<'\n';
    }
}
//NOIP2026 RP++;
//OI (2022.9~2026.11.28)