#include<bits/stdc++.h>
using namespace std;
int a[200002],b[200002];
vector<int> e[200002];

signed main(){
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);

    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int c,T,n,q,u,v,w,r;
    cin>>c>>T;
    while(T--){
        cin>>n>>q;
        for(int i=1;i<=n;++i) cin>>a[i]>>b[i];
        for(int i=1;i<n;++i){
            cin>>u>>v;
            e[u].push_back(v);
            e[v].push_back(u);
        }
        while(q--){
            cin>>w>>r;
            int ans = INT_MAX;
            for(int i=1;i<=n;++i) ans = min(ans,a[i]);
            cout<<ans<<'\n';
        }

    }
    return 0;
}
