#include<bits/stdc++.h>
using namespace std;
void solve() {
    int a,b; cin>>a>>b;
    if(a==b) { cout<<a<<'\n'; return; }
    if(a>b) swap(a,b);
    int k=b-a; long long ans=9e18;
    for(int i=1;1ll*i*i<=k;i++) {
        if(k%i) continue;
        long long p=1ll*i*((a+i-1)/i);
        ans=min(ans,p*(p+k)/i);
        int j=k/i; p=1ll*j*((a+j-1)/j);
        ans=min(ans,p*(p+k)/j);
    }
    cout<<ans<<'\n';
}
int main() {
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(false),cin.tie(nullptr);
    int c,t; cin>>c>>t;
    while(t--) solve();
    return 0;
}
