#include<bits/stdc++.h>
using namespace std;
int n,q;
vector<int> mp[200005];
int a[200005],b[200005];
signed main()
{
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    int c,T;
    while(T--)
    {
        cin>>n>>q;
        for(int i=1;i<=n;i++) cin>>a[i]>>b[i];
        for(int i=1;i<=n;i++)
        {
            int u,v;
            cin>>u>>v;
            mp[u].push_back(v);
            mp[v].push_back(u);
        }
        while(q--)
        {
            int w,r;
            cin>>w>>r;
            
        }
    }
    return 0;
}