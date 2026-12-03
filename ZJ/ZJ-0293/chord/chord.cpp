#include<bits/stdc++.h>
#define rep(a, b, c) for(int a=(b);a<=(c);a++)
#define rop(a, b, c) for(int a=(b);a>=(c);a--)
#define fi first
#define se second
#define SZ(a) (int)(a.size()-1)
using namespace std;
using ll=long long;
using ull=unsigned long long;

namespace MyCode{
    ll a, b;
    ll gcd(ll a, ll b) {
        if(a==0) return b;
        return gcd(b%a, a);
    }
    void Main(){
        cin>>a>>b;
        ll ans=a/gcd(a, b)*b;
        if(a>b) swap(a, b);
        if(a==b) {
            cout<<a<<'\n';
            return;
        }
        for(ll i=1;i*i<=b-a;i++) {
            if((b-a)%i!=0) continue;
            ll x=(i-a%i)%i;
            ans=min(ans, (a+x)/gcd(a+x, b+x)*(b+x));
            ll j=(b-a)/i;
            x=(j-a%j)%j;
            // cout<<i<<' '<<j<<'\n';
            ans=min(ans, (a+x)/gcd(a+x, b+x)*(b+x));
        }
        cout<<ans<<'\n';
    }
}

int main() {
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0), cout.tie(0);
    int T=1, o=0;
    cin>>o>>T;
    // MyCode::init();
    while(T--) MyCode::Main();
    return 0;
}