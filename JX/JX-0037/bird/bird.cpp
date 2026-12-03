#include<bits/stdc++.h>
using namespace std;
int c,t;
const int mod=1e9+7;
long long qpow(long long a,long long b)
{
    long long res1=1,res2=a;
    while(b)
    {
        if(b&1)
        {
            res1*=res2;res1%=mod;
        }
        res2*=res2;res2%=mod;
        b>>=1;
    }
    return res1;
}
long long a[5005],h[5005];
long long n,p,ans=0;
void dfs(long long cur)
{
    if(cur==n+1)
    {
        bool flag=1;
        for(long long i=1;i<=n;i++)
        {
            if(h[i]!=a[i])
            {
                long long j1=h[i];
                long long j2=i;
                if(j1>j2)swap(j1,j2);
                for(long long j=j1;j<=j2;j++)
                {
                    if(h[j]!=h[i])flag=0;
                }
            }
        }
        if(!flag)return;
        long long cnt=0;
        for(long long i=1;i<=n;i++)
        {
            cnt+=h[i];
            //cout<<h[i]<<" ";
        }
        //cout<<"\n";
        ans+=qpow(p,cnt);ans%=mod;
        return;
    }
    for(long long i=1;i<=n;i++)
    {
        h[cur]=i;
        dfs(cur+1);
    }
    if(a[cur]==0){
        h[cur]=0;dfs(cur+1);
    }
}
void solve()
{
    ans=0;
    cin>>n>>p;
    for(long long i=1;i<=n;i++)cin>>a[i];
    dfs(1);
    cout<<ans<<"\n";
    return;
}
int main()
{
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    cin>>c>>t;
    while(t--)solve();
    return 0;
}
