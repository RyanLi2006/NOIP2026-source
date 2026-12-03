#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

ll get(ll a,ll b,ll g){
    ll k=(g-a%g)%g;
    return (a+k)*(b+k)/g;
}
int main(){
    ios::sync_with_stdio(0);cin.tie(0);
    freopen("chord.in","r",stdin);freopen("chord.out","w",stdout);
    int c,t;cin>>c>>t;
    while(t--){
        ll a,b;cin>>a>>b;
        ll d=abs(a-b),ans=a*b/__gcd(a,b);
        for(ll i=1;i*i<=d;i++)if(d%i==0)ans=min(ans,min(get(a,b,d/i),get(a,b,i)));
        cout<<ans<<'\n';
    }
    return 0;
}