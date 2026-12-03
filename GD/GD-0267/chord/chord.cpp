#include<bits/stdc++.h>
using namespace std;
#define rep(i,s,t) for(int i=s;i<=t;++i)
#define dep(i,s,t) for(int i=s;i>=t;--i)
#define endl '\n'
#define pb push_back
#define fst first
#define scd second
#define file(x) freopen(#x".in","r",stdin);freopen(#x".out","w",stdout);

using ll=long long;
using pii=pair<int,int>;
using pll=pair<ll,ll>;

const int N=2e5+10;

ll a[N];
void __solve(){
    ll a,b;cin>>a>>b;
    if(a>b) swap(a,b);
    auto qwq=[](ll a,ll b){
        return a/__gcd(a,b)*b;
    };
    ll ans=qwq(a,b);
    auto chk=[&](ll x){
        ll t=a%x;
        ll d=(x-t)%x;
        ans=min(ans,qwq(a+d,b+d));
    };
    rep(i,1,b){
        if(i*i>b-a) break;
        if((b-a)%i==0){
            chk(i);chk((b-a)/i);
        }
    }
    cout<<ans<<endl;
}
int main(){
#ifndef DEBUG
    file(chord)
#endif
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    int c,t=1;
    cin>>c>>t;
    while(t--) __solve();
    return 0;
}