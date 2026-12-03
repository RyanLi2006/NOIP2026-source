#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const long long mod=1e9+7;
ll a[500005],b[500005];
bool cmp(ll _,ll __){
    return _>__;
}
void solve(){
    int n,p;
    cin>>n>>p;
    ll ans=0;
    for(int i=1;i<=n;i++){
        cin>>a[i];
        cin>>b[i];
    }
    sort(b+1,b+n+1,cmp);
    for(int i=1;i<n;i++) cin>>b[500001]>>b[500002];
    while(p--){
        int o,i;
        cin>>o>>i;
        cout<<b[o+i+1]<<" ";
    }
    cout<<"\n";
}
signed main(){
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    int c,t;
    cin>>c>>t;
    while(t--){
        solve();
    }
    return 0;
}