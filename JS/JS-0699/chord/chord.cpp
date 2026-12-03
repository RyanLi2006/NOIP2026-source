#include <bits/stdc++.h>
#define fast (ios::sync_with_stdio(0),cin.tie(0),cout.tie(0))
#define ll long long
#define ld long double
#define ull unsigned long long
using namespace std;

ll gcd(ll x,ll y){
    if(y==0)return x;
    return gcd(y,x%y);
}

void solve(){
    ll a,b;cin>>a>>b;
    if(a<b)swap(a,b);
    ll d=a-b;
    if(d==0){
        cout<<a<<"\n";
        return;
    }
    vector<ll> z;
    for(ll i=1;i*i<=d;i++){
        if(d%i==0){
            z.push_back(i),z.push_back(d/i);
        }
    }
    sort(z.begin(),z.end());
    ll m=z.size(),ans=2e18;
    for(ll i=0;i<m;i++){
        ll k=z[i];
        ll p=a%k;
        if(p!=0)p=k-p;
        ll an=a+p,bn=b+p;
        ll resn=an/gcd(an,bn)*bn;
        ans=min(ans,resn);
    }
    cout<<ans<<"\n";
}

signed main(){
    fast;
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ll c,t;cin>>c>>t;
    while(t--)solve();
    return 0;
}
