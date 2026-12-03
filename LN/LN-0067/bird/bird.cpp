#include<bits/stdc++.h>
#define int long long
using namespace std;
int n,p,ans;
int a[5010];
void solve(int l,int cnt)
{
    if(l>n)
    {
        ans+=pow(p,cnt);
        return ;
    }
    if(l==n)
    {
        solve(l+1,cnt+a[n]);
        if(a[n]!=n)
            solve(l+1,cnt+n);
    }
    for(int i=l;i<=n;i++)
    {
        if(i!=a[l])
            solve(l+1,cnt+i);
    }
    if(a[l]==0)
        solve(l+1,cnt);
}
signed main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);

    int c,t;
    cin>>c>>t;
    while(t--)
    {
        cin>>n>>p;
        for(int i=1;i<=n;i++)
            cin>>a[i];
        solve(1,0);
        cout<<ans/2<<'\n';
    }
    return 0;
}
