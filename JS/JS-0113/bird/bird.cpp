#include<bits/stdc++.h>
using namespace std;
const int N=5005,mod=1e9+7;
int a[N],n;
long long ans=0,p;
int no[N];
long long qpow(long long a,int b)
{
    long long res=1;
    while(b)
    {
        if(b&1)
            res=res*a%mod;
        a=a*a%mod;
        b>>=1;
    }
    return res;
}
void check()
{
    int cnt=0;
    for(int i=1;i<=n;i++)
    {
        cnt+=no[i];
        if(no[i]>i)
        {
            for(int j=i+1;j<=no[i];j++)
                if(no[j]<=i)
                    return;
        }
    }
    // for(int i=1;i<=n;i++)
    //     printf("%d ",no[i]);
    // puts("");
    ans+=qpow(p,cnt);
}
void dfs(int dep)
{
    if(dep==n+1)
    {
        check();
        return;
    }
    for(int i=0;i<=n;i++)
    {
        if(i==0&&a[dep]!=0)
            continue;
        no[dep]=i;
        dfs(dep+1);
    }
}
int main()
{
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    int c,t;
    scanf("%d%d",&c,&t);
    while(t--)
    {
        ans=0;
        scanf("%d%lld",&n,&p);
        for(int i=1;i<=n;i++)
            scanf("%d",a+i);
        dfs(1);
        printf("%lld\n",ans);
    }
    return 0;
}