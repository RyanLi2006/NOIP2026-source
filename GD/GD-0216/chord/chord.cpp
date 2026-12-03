#include<bits/stdc++.h>
#define int long long
using namespace std;
int n,m;
void solve(){
    cin>>n>>m;
    if(n>m) swap(n,m);
    if(n==m) return cout<<n<<"\n",void();
    int k=m-n,ans=n/__gcd(n,m)*m;
    for(int i=1;i*i<=k;i++){
        if(k%i==0){
            int x=i;
            int nw=(n+x-1)/x*x,f=nw-n;
            ans=min(ans,nw/__gcd(nw,m+f)*(m+f));
            if(i*i==k) continue;
            x=k/i;
            nw=(n+x-1)/x*x,f=nw-n;
            ans=min(ans,nw/__gcd(nw,m+f)*(m+f));
        }
    }
    cout<<ans<<"\n";
}
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0),cout.tie(0);
    int _;
    cin>>_>>_;
    while(_--) solve();
    return 0;
}