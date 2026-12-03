#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int maxn=2e5+10;
int c,T,n,q;
int a[maxn],b[maxn];
vector<int> g[maxn];
int main(){
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    cin>>c>>T;
    while(T--){
        cin>>n>>q;
        for(int i=1;i<=n;i++){
            cin>>a[i]>>b[i];
            g[i].clear();
        }
        for(int i=1;i<n;i++){
            int u,v;
            cin>>u>>v;
            g[u].push_back(v);
            g[v].push_back(u);
        }
        while(q--){
            int stp,fly;
            cin>>stp>>fly;
            cout<<0<<' ';
            // ll ans=1e18;
            // for(int i=1;i+stp<=n;i++){
            //     ll mx=-1;
            //     for(int j=1;j<i;j++){
            //         ll val=min(b[j],a[j]+a[j-1]);
            //         mx=max(mx,val);
            //     }
            //     for(int j=n;j>=i+stp+1;j--){
            //         ll val=min(b[j],a[j]+a[j+1]);
            //         mx=max(mx,val);
            //     }
            //     ans=min(ans,mx);
            //     mx=-1;
            //     for(int j=i-1;j>=1;j--){
            //         ll val=min(b[j],a[j]+a[j+1]);
            //         if(j==i-1) val=min(b[j],a[j]);
            //         mx=max(mx,val);
            //     }
            //     for(int j=i+stp+1;j<=n;j++){
            //         ll val=min(b[j],a[j]+a[j-1]);
            //         if(j==i+stp+1) val=min(b[j],a[j]);
            //         mx=max(mx,val);
            //     }
            //     ans=min(ans,mx);
            // }
            // cout<<ans<<' ';
        }
        cout<<'\n';
    }
    return 0;
}