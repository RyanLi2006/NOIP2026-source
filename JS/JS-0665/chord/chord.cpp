#include<bits/stdc++.h>
using namespace std;
typedef long long ll;


ll gcd(ll a,ll b){
    return (a)?gcd(b%a,a):b;
}

void solve(){
    ll a,b;
    cin>>a>>b;
    if(a>b) swap(a,b);

    if(a==b){
        cout<<a*b/gcd(a,b)<<endl;
        return ;
    }

    ll k=b-a;
    ll ans=a*b/gcd(a,b);
    for(ll i=1;i*i<k;++i){
        if(k%i!=0) continue;
        // itself
        ll x=(a+i-1)/i*i;
        ans=min(ans,x*(x+k)/i);
        //other
        x=(a+(k/i)-1)/(k/i)*(k/i);
        ans=min(ans,x*(x+k)/(k/i));
    }

    cout<<ans<<endl;
}

int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int c;
    cin>>c;
    int t;
    cin>>t;
    while(t--) solve();
    return 0;
}