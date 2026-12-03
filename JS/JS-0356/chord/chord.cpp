#include<bits/stdc++.h>
#define ll long long
using namespace std;
ll c,T,a,b,ans;
ll gcd(ll x,ll y){
    ll t=x%y;
    while(t){
        x=y;
        y=t;
        t=x%y;
    }
    return y;
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    cin>>c>>T;
    while(T--){
        cin>>a>>b;
        ans=1e18+5;
        if(a==b){
            cout<<a<<"\n";
            continue;
        }
        ll k=abs(a-b);
        for(ll i=1;i<=sqrt(k);i++){
            if(k%i==0){
                ll ta=a%i,tb=b%i,x=0;
                if(ta==tb){
                    if(ta!=0) x=i-ta;
                    ans=min(1LL*ans,(1LL*(a+x)*(b+x))/i);
                }
                ll ti=k/i;
                ta=a%ti,tb=b%ti,x=0;
                if(ta==tb){
                    if(ta!=0) x=ti-ta;
                    ans=min(1LL*ans,(1LL*(a+x)*(b+x))/ti);
                }
            }
        }
        cout<<ans<<"\n";
    }
    return 0;
}
