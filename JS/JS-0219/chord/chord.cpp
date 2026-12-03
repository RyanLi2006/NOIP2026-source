#include<bits/stdc++.h>
using namespace std;
#define sqrt(x) __builtin_sqrtl(x)
using ll=long long;

ll a,b,ans;

void solve(){
    cin>>a>>b;
    if(a<b)swap(a,b);
    if(a==b){
        cout<<a<<'\n';
        return;
    }
    if(a==b+1){
        cout<<a*b<<'\n';
        return;
    }
    ans=a*b;
    ll d=a-b;
    ll s=sqrt(d);
    for(ll i=1;i<=s;i++){
        if(d%i==0){
            ll j=d/i;
            ll k1=(b+i-1)/i,k2=(b+j-1)/j;
            //cout<<i<<' '<<j<<' '<<k1<<' '<<k2<<' '<<k1*(k1+d/i)<<' '<<k2*(k2+d/j)<<'\n';
            ans=min({ans,k1*i*(k1+d/i),k2*j*(k2+d/j)});
        }
    }
    cout<<ans<<'\n';
}


int main(){
    ios::sync_with_stdio(false),cin.tie(0),cout.tie(0);
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int c,t;
    cin>>c>>t;
    while(t--){
        solve();
    }
    return 0;
}

