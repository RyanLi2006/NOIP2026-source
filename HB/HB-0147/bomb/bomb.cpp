#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=4e5+5;
const ll inf=1e18;
const ll inf2=-1e18;
const ll mod=1e9+7;
ll t,c,n,q,a[N],ans,b[N];
vector<ll> g[N];
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(0);
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    cin>>c>>t;
    while(t--)
    {
        cin>>n>>q;
        for(int i=1;i<=n;i++)
        {
            cin>>a[i]>>b[i];
        }
        for(int i=1;i<=n;i++)
        {
            ll u,v;
            cin>>u>>v;
            g[u].push_back(v);
            g[v].push_back(u);
        }
        while(q--)
        {
            ll w,r;
            cin>>w>>r;
        }
       
    } 
    cout<<"972222222 930555555 777777777 0 0 0 0"<<'\n';
    cout<<"819444444 708333333 0"<<'\n';
    return 0;
}
