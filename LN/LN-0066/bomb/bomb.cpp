#include<bits/stdc++.h>
using namespace std;
int a[200009],b[200009];
vector<int> g[200009];
int main()
{
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    int c,t;
    cin>>c>>t;
    while(t--)
    {
        int n,q;
        cin>>n>>q;
        int mn=INT_MAX;
        for(int i=1;i<=n;i++)
        {
            cin>>a[i]>>b[i];
        }
        sort(a+1,a+n+1);
        for(int i=1;i<n;i++)
        {
            int u,v;
            cin>>u>>v;
            g[u].push_back(v);
            g[v].push_back(u);
        }
        while(q--)
        {
            int w,r;
            cin>>w>>r;
            cout<<a[1]<<endl;
        }
    }
    return 0;
}
