#include<bits/stdc++.h>
#define int long long
using namespace std;

const int N=20,mod=1e9+7;
int C,T,n,p,ans;
int a[N],aa[N],b[N];
int qpow(int x,int k)
{
    int res=1;
    while(k)
    {
        if(k&1) res=res*x%mod;
        x=x*x%mod;
        k>>=1;
    }
    return res;
}
void dfs(int k)
{
    if(k==n+1)
    {
        for(int i=1;i<=n;i++) aa[i]=a[i];
        for(int t=1;t<=n;t++)
        {
            for(int i=n;i>=1;i--)
            {
                int l=0,r=0;
                for(int j=1;j<=i;j++)
                    if(aa[j]!=b[j]&&b[j]==i)
                    {
                        l=j;
                        break;
                    }
                for(int j=n;j>=i;j--)
                    if(aa[j]!=b[j]&&b[j]==i)
                    {
                        r=j;
                        break;
                    }
                if(l==0&&r==0) continue;
                if(l==0) l=i;
                if(r==0) r=i;
                for(int j=l;j<=r;j++) aa[j]=i;
            }
            bool flag=0;
            for(int i=1;i<=n;i++)
                if(aa[i]!=b[i])
                {
                    flag=1;
                    break;
                }
            if(!flag)
            {
                int sum=0;
                for(int i=1;i<=n;i++) sum+=b[i];
                ans=(ans+qpow(p,sum))%mod;
                break;
            }
        }
        return;
    }
    for(int i=0;i<=n;i++)
    {
        b[k]=i;
        dfs(k+1);
    }
}
signed main()
{
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cin>>C>>T;
    while(T--)
    {
        ans=0;
        cin>>n>>p;
        for(int i=1;i<=n;i++) cin>>a[i];
        dfs(1);
        cout<<ans%mod<<"\n";
    }
    return 0;
}
