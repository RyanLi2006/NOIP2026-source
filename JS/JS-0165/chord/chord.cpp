#include <bits/stdc++.h>
#define ll long long
using namespace std;
int C,T;
ll gcd(ll a,ll b){
    if(b==0ll) return a;
    return gcd(b,a%b);
}
ll lcm(ll a,ll b){
    return 1ll*a*b/gcd(a,b);
}

ll a,b;
ll d;
ll ans;
ll cal(ll i){
    ll t;
    if(a%i==0) t=a/i;
    else t=a/i+1;
    t=t*i;
    return t*(t+d)/gcd(t,d);
}
int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>C>>T;
    while(T--){
        cin>>a>>b;
        if(a>b) swap(a,b);
        d=b-a;
        ans=lcm(a,b);
        for(ll i=1ll;i*i<=d;i++){
            if((d%i)!=0ll) continue;
            ans=min(ans,cal(i));
            ans=min(ans,cal(d/i));
        }
        cout<<ans<<'\n';
    }
    return 0;
}