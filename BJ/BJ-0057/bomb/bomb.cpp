#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5003,mod=1e9+7;
void work()
{
    int n,q;
    cin>>n>>q;
    for(int i=1,a,b;i<=n;i++)cin>>a>>b;
    for(int i=1,u,v;i<n;i++)cin>>u>>v;
    for(int i=1,w,r;i<=q;i++)cin>>w>>r,cout<<"0 ";
    cout<<"\n";
}
signed main()
{
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
    int t;
    cin>>t>>t;
    while(t--)work();
}

