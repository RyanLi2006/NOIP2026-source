#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define ull unsigned long long

ll const INF=2000000000000000000;
ll a,b;

ll lcm(ll x,ll y){
    return x*y/__gcd(x,y);
}

ll calc(ll g){
    ll x=(a+g-1)/g*g,y=(b+g-1)/g*g;
    return lcm(x,y);
}

void solve(){
    cin>>a>>b;
    if(a==b){
        cout<<a<<"\n";
        return ;
    }
    ll d=abs(a-b),ans=INF;
    for(ll i=1;i*i<=d;i++){
        if(d%i==0) ans=min({ans,calc(i),calc(d/i)});
    }
    cout<<ans<<"\n";
    return ;
}

int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    int C,T=1;
    cin>>C>>T;
    while(T--) solve();
    return 0;
}
