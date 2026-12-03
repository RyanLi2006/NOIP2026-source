#include <bits/stdc++.h>

#define multicase() int t;cin>>c>>t;while(t--)

using namespace std;
using ll = long long;
using pii = pair<ll,ll>;

const ll LOG = 22;
const ll kMaxN = 5e5 + 7;

ll nxt[LOG][kMaxN];
ll cst[LOG][kMaxN];
ll c;

ll n , q;
ll a[kMaxN] , x[kMaxN];

void solve(){
    cin>>n>>q;
    for(int i = 1 ; i <= n ; i++) cin>>a[i];
    for(int i = 1 ; i <= n ; i++) cin>>x[i];
}

int main(){
    multicase(){
        solve();
        cout<<"\n";
    }
    return 0;
}