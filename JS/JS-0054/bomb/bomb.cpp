#include<bits/stdc++.h>
#define int long long
using namespace std;
const int maxn=1e6+5;
int cid,tc,n,q;
int a[maxn],b[maxn],sum[maxn];
int pre[maxn],suf[maxn];
void solve(){
    cin>>n>>q;
    for(int i=1;i<=n;i++) cin>>a[i]>>b[i];
    for(int i=1;i<n;i++){
        int x,y;cin>>x>>y;
    }
    pre[1]=b[1];suf[n]=b[n];
    for(int i=2;i<=n;i++) pre[i]=min(pre[i-1],sum[i-1]+b[i]);
    for(int i=n-1;i>=1;i--) suf[i]=min(suf[i+1],sum[n]-sum[i]+b[i]);
    while(q--){
        int x,y;cin>>x>>y;
        cout<<max(pre[n/2-x/2],suf[n/2+x/2])<<'\n';
    }
}
signed main(){
    ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    cin>>cid>>tc;
    while(tc--) solve();
    return 0;
}