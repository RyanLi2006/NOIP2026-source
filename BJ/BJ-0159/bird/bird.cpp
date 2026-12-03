#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=81;
const int mod=1e9+7;
int c,t,n,p,a[N],b[N];
unordered_map<int,int> mp;
int del(int x[N])
{
    int ans=0,tim=1;
    for(int i=1;i<=n;i++)
    {
        ans+=(x[i])*tim;
        tim*=10;
    }
    return ans;
}
void dfs(int x[N])
{
    if(mp[del(x)]) return ;
    mp[del(x)]++;
    int d[N];
    for(int i=1;i<=n;i++) d[i]=x[i];
    for(int i=1;i<=n;i++)
    {
        for(int l=1;l<=i;l++)
        {
            int r=max(l,i);
            for(int k=l;k<=r;k++) x[k]=i;
            while(r<=n)
            {
                x[r]=i;
                dfs(x);
                r++;
            }
            for(int k=l;k<=n;k++) x[k]=d[k];
        }
    }
    return ;
}
int mi(int x,int k)
{
    int ans=1;
    while(k)
    {
        if(k&1)
        {
            ans*=x;
            ans%=mod;
        }
        k>>=1;
        x*=x;
        x%=mod;
    }
    return ans;
}
signed main()
{
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    cin>>c>>t;
    while(t--)
    {
        cin>>n>>p;
        int ans=0;
        mp.clear();
        for(int i=1;i<=n;i++) cin>>a[i],b[i]=a[i];
        dfs(b);
        for(auto k:mp)
        {
            int tot=k.first;
            int sum=0;
            for(int i=1;i<=n;i++)
            {
                sum+=tot%10;
                tot/=10;
            }
            ans+=mi(p,sum);
            ans%=mod;
        }
        cout<<ans<<"\n";
    }
    return 0;
}
