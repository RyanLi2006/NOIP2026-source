#include<bits/stdc++.h>
using namespace std;
using ll=long long;
ll c,t,a,b;
ll calc(ll x,ll y){
    if(x%y==0)return x/y;
    return x/y+1;
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);cin.tie(0),cout.tie(0);
    cin>>c>>t;
    while(t--){
        cin>>a>>b;
        if(a==b){
            cout<<a<<'\n';continue;
        }
        if(a>b)swap(a,b);
        ll diff=b-a,ans=1e18;
        for(ll x=1;x*x<=diff;x++){
            if(diff%x!=0)continue;
            for(ll j=0;j<2;j++){
                ll d=(j?x:diff/x);
                ll xa=d*calc(a,d);
                ll xb=d*calc(b,d);
                ll g=__gcd(xa,xb);
                ans=min(ans,xa/g*xb);
            }
        }
        cout<<ans<<'\n';
    }
    return 0;
}