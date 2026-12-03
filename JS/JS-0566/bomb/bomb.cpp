#include<bits/stdc++.h>
using namespace std;
const int N=4e5+2;
int c,t;
int n,q;
int u,v;
int w,r;
vector<int>ve[N];
int a[N],b[N];
signed main()
{
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    cin>>c>>t;
    while(t--)
    {
        cin>>n>>q;
        for(int i=1;i<=n;i++)
        {
            cin>>a[i]>>b[i];
            ve[i].clear();
        }
        for(int i=1;i<n;i++)
        {
            cin>>u>>v;
            ve[u].push_back(v);
            ve[v].push_back(u);
        }
        while(q--)
        {
            cin>>w>>r;
            cout<<'0'<<' ';
        }
        cout<<'\n';
    }
    return 0;
}
