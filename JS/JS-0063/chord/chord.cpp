#include <bits/stdc++.h>
using namespace std;
#define FILENAME "chord"

typedef long long ll;
#define em emplace
#define eb emplace_back
#define pii pair<int,int>
#define fi first
#define se second
#define mp make_pair

void solve() {
    ll a,b;
    cin>>a>>b;
    if(a<b) swap(a,b);
    ll d=a-b;
    if(a>=b*2) {
        ll ans=1e18;
        for(ll bb=1;bb*bb<=d;bb++) {
            // cerr<<a<<' '<<b<<"   "<<bb<<endl;
            if(d%bb!=0) continue;
            ll x=bb-b;
            ll aa=a+x;
            if(x>=0) ans=min(ans,aa*bb/__gcd(aa,bb));
            ll bbb=d/bb;
            x=bbb-b;
            aa=a+x;
            if(x>=0) ans=min(ans,aa*bbb/__gcd(aa,bbb));
        }
        cout<<ans<<endl;
    } else {
        if(a==b) {
            cout<<a<<endl;
            return;
        }
        if(d==1) {
            cout<<a*b<<endl;
            return;
        }
        // cerr<<a<<' '<<b<<' '<<d<<endl;
        a=d*((a+d-1)/d);
        b=d*((b+d-1)/d);
        // cerr<<a<<' '<<b<<endl;
        cout<<a*b/__gcd(a,b)<<endl;
    }
}

int main() {
    freopen(FILENAME".in","r",stdin);
    freopen(FILENAME".out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);
    int T=1;
    cin>>T>>T;
    while(T--) solve();
    return 0;
}

// g++ chord.cpp -o chord -O2 -Wall -Wextra -Wconversion -fsanitize=address
