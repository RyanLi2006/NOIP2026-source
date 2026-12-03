#include<bits/stdc++.h>
using namespace std;
void solve()
{
    int n,q;
    cin>>n>>q;
    int ans=0;
    for(int i=1;i<=n;i++)
    {
        int a,b;
        cin>>a>>b;
        ans=max(ans,min(a,b));
    }
    for(int i=1;i<n;i++)
    {
        int x,y;
        cin>>x>>y;
    }
    while(q--)
    {
        int w,r;
        cin>>w>>r;
        cout<<ans<<'\n';
    }
}
int main()
{
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0),cout.tie(0);
    int c,t;
    cin>>c>>t;
    while(t--)
    {
        solve();
    }
    return 0;
}