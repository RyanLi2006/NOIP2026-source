#include<bits/stdc++.h>
using namespace std;
#define endl '\n'
typedef long long ll;

void solve(){
    ll a,b;
    cin>>a>>b;
    const ll x=abs(a-b);
    ll ans=9e18;
    if(!x)ans=a;
    auto solve=[&](const ll g){
        ll y=(a+g-1)/g*g-a;
        ans=min(ans,(a+y)*(b+y)/g);
    };
    for(ll g=1;g*g<=x;g++)if(x%g==0)solve(g),solve(x/g);
    cout<<ans<<endl;
}

int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(nullptr),cout.tie(nullptr);
    int _,T; cin>>_>>T;
    while(T--)solve();
    return 0;
}