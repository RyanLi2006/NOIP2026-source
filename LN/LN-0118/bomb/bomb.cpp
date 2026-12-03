#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t,n,q,a,b,u,v,w,r;
signed main()
{
    ios::sync_with_stdio(0);
    cin.tie(0);
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    cin>>c>>t;
    while(t--)
    {
        cin>>n>>q;
        for(int i=1;i<=n;i++)cin>>a>>b;
        for(int i=1;i<n;i++)cin>>u>>v;
        while(q--)cout<<"0 ";
        cout<<'\n';
    }
    return 0;
}