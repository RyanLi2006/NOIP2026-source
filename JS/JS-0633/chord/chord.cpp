#include<bits/stdc++.h>
using namespace std;
using ll=long long;
ll inf=4e18;
ll ct,T,a,b,ans1,ans2,ans;
ll f(ll x,ll y){
    ll g=__gcd(x,y);
    return x*y/g;
}
int main(){
    ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>ct>>T;
    while(T--){
        cin>>a>>b;if(a>b) swap(a,b);
        if(b%a==0) cout<<b<<'\n';
        else{
            ll c=b-a,d=(a-1)/c,x=(d+1)*c-a;
            ans1=f(a+x,b+x);ans2=inf;
            for(ll i=1;i<=sqrt(c);i++) if(c%i==0&&i>=a){ans2=f(i,b+i-a);break;}
            for(ll i=sqrt(c);i;i--) if(c%i==0&&c/i>=a){ans2=min(ans2,f(c/i,b+c/i-a));break;}
            ans=min(ans1,ans2);cout<<ans<<'\n';
        }
    }
    return 0;
}