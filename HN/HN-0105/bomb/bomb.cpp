#include<bits/stdc++.h>
using namespace std;
#define int long long
int n,q;
int a[500005];
int b[500005];
vector<int> g[500005];
signed main(){
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    ios::sync_with_stdio(0);cin.tie(0);
    int _c,_t;
    cin>>_c>>_t;
    while(_t--){
        cin>>n>>q;
        for(int i=1;i<=n;i++) cin>>a[i]>>b[i],a[i]=min(a[i],b[i]);
        for(int i=1;i<=n;i++) g[i].clear();
        for(int i=1,u,v;i<n;i++) cin>>u>>v,g[u].push_back(v),g[v].push_back(u);
        sort(a+1,a+n+1);
        while(q--){
            int w,r;
            cin>>w>>r;
            if(w>=n-1) cout<<"0 ";
            else cout<<a[n-w-1]<<' ';
        }
        cout<<'\n';
    }
    return 0;
}
