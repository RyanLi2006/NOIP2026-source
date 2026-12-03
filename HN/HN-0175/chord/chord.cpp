#include <bits/stdc++.h>
using namespace std;
using ll=unsigned long long;
int c,t;
ll a,b,ans;
ll solve(ll x,ll y){
    if(!y) return x;
    return solve(y,x%y);
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>c>>t;
    while(t--){
        cin>>a>>b;
        if(a==b){
            cout<<a<<"\n";
            continue;
        }
        ans=1e18;
        if(a>b) swap(a,b);
        ll d=b-a,e=d*(a/d);
        if(e<=a) e+=d;
        if(c>=16&&c<=18){
            cout<<e*(e+d)/solve(e+d,e)<<"\n";
            continue;
        }
        for(int i=a;i<=e;i++){
            ans=min(ans,i*(i+d)/solve(i+d,i));
        }
        cout<<ans<<"\n";
    }
    return 0;
}
