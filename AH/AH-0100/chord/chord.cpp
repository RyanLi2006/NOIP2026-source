#include<bits/stdc++.h>
using namespace std;

typedef long long ll;

ll gcd(ll x,ll y){
    if(x%y==0) return y;
    return gcd(y,x%y);
}
 
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    std::ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);

    int c,T; cin>>c>>T;
    while(T--){
        ll a,b; cin>>a>>b;
        if(a>b) swap(a,b);
        ll d=b-a,ans=a*b/gcd(a,b);
        for(ll i=1;i<=sqrt(d);i++){
            if(d%i==0){
                ll k1=ceil(a*1.0/i)*i;
                ans=min(ans,k1*(b+k1-a)/i);
                ll t=d/i;
                ll k2=ceil(a*1.0/t)*t;
                ans=min(ans,k2*(b+k2-a)/t);
            }
        }
        cout<<ans<<'\n';
    }

    return 0;
}