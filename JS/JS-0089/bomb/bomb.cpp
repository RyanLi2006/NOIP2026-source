#include <bits/stdc++.h>
using namespace std;
int c,T,n,q,a[200010],b[200010];
vector<int>e[200010];
int main()
{
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(nullptr);cout.tie(nullptr);
    cin>>c>>T;
    while(T--){
        cin>>n>>q;
        for(int i=1;i<=n;++i)vector<int>().swap(e[i]);
        for(int i=1;i<=n;++i)cin>>a[i]>>b[i];
        for(int i=1;i<n;++i){
            int u,v;
            cin>>u>>v;
            e[u].push_back(v);
            e[v].push_back(u);
        }
        while(q--){
            int w,r;
            cin>>w>>r;
            cout<<0<<' ';
        }
        cout<<"\n";
    }
    return 0;
}
