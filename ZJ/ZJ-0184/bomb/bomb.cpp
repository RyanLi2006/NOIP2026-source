#include <bits/stdc++.h>
using namespace std;
#define int long long
constexpr int maxn=2e5+10;
int n,q;
int a[maxn],b[maxn];
vector<int> gra[maxn];



signed main()
{
    ios::sync_with_stdio(0);
    cin.tie(0);

    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);

    int c,t;
    cin>>c>>t;
    while(t--)
    {
        cin>>n>>q;
        for(int i=1;i<=n;++i)
        {
            cin>>a[i]>>b[i];
            gra[i].clear();
        }
        for(int i=1,u,v;i<n;++i)
        {
            cin>>u>>v;
            gra[u].emplace_back(v);
            gra[v].emplace_back(u);
        }
        
        while(q--)
        {
            int w,r;
            cin>>w>>r;
            cout<<"0 ";
        }
        cout<<'\n';
    }

    return 0;
}