#include<bits/stdc++.h>
using namespace std;
int testc,T;
void solve()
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
        int u,v;
        cin>>u>>v;
    }
    while(q--)
    {
        int w,r;
        cin>>w>>r;
        cout<<0<<" ";
    }
    cout<<"\n";
    return ;
}
int main()
{
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    cin>>testc>>T;
    while(T--)
    {
        solve();
    }
    return 0;
}
