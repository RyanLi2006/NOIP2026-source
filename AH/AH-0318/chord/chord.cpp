#include <bits/stdc++.h>
using namespace std;
using ll=long long;

ll a,b;

int main() {
    ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int c,t; cin>>c>>t;
    while (t--) {
        cin>>a>>b;
        if (a>b) swap(a,b);
        if (b%a==0) {
            cout<<b<<'\n';
            continue;
        }
        if (b==a+1) {
            cout<<a*b<<'\n';
            continue;
        }
        ll k=b-a,ans=a*b;
        vector<ll> f;
        for (ll i=1;i*i<=k;i++) {
            if (k%i) continue;
            f.push_back(i);
            if (i*i==k) continue;
            f.push_back(k/i);
        }
        for (ll i:f) {
            ll j=ceil(1.0*a/i);
            while (__gcd(k/i,j)!=1) j++;
            ans=min(ans,j*(k+i*j));
        }
        cout<<ans<<'\n';
    }
    return 0;
}
