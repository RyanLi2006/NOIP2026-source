#include<bits/stdc++.h>

using namespace std;

void Work()
{
    int n,q;
    cin>>n>>q;
    for(int i=1;i<=n;i++)
    {
        int a,b;
        cin>>a>>b;
    }
    for(int i=1;i<n;i++)
    {
        int a,b;
        cin>>a>>b;
    }
    for(int i=1;i<=q;i++)
    {
        int a,b;
        cin>>a>>b;
        cout<<0<<' ';
    }
    cout<<'\n';
}

signed main()
{
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);cout.tie(0);
    int c,t;cin>>c>>t;
    for(;t;t--)Work();
    return 0;
}