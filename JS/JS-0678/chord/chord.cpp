#include<bits/stdc++.h>
#define int long long
using namespace std;
void solve() {
    int a,b;
    cin>>a>>b;
    if (abs(a-b)==1) {
        cout<<a*b<<"\n";
        return;
    }
    int ans=LLONG_MAX;
    for (int i=0;i<=100000;i++) {
        ans=min(ans,(a+i)/__gcd(a+i,b+i)*(b+i));
    }
    cout<<ans<<"\n";
    return;
}
signed main() {
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int c,t;
    cin>>c>>t;
    while (t--) {
        solve();
    }
    return 0;
}
