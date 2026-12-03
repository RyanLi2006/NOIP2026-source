#include<bits/stdc++.h>

constexpr int N=5e3,MOD=1e9+7;

int a[N+5],b[N+5],n,p;
int pw[N+5],ans;
bool vis[(int)3e5+5];

int mod(int x){return x>=MOD?x-MOD:x;}

void dfs(int x)
{
    if(x>n)
    {
        int mask=0;
        for(int i=1;i<=n;++i)mask=mask*6+(!b[i]?a[i]:b[i]);
        if(vis[mask])return;

        for(int i=1;i<=n;++i)
        {
            if(b[i]==0)continue;
            if(b[i]<i)for(int j=b[i];j<=i;++j)if(b[j]>=i||!b[j])return;
            if(b[i]>i)for(int j=i;j<=b[i];++j)if(b[j]<=i||!b[j])return;
        }
        
        vis[mask]=true;
        int sum=0;
        for(int i=1;i<=n;++i)sum+=(!b[i]?a[i]:b[i]);
        ans=mod(ans+pw[sum]);
        return;
    }
    for(int i=0;i<=n;++i)b[x]=i,dfs(x+1);
}

void sol_1to2()
{
    // static int task_id=0;
    // std::cerr<<"case:"<<++task_id<<'\n';

    memset(vis,0,sizeof vis);
    std::cin>>n>>p;
    pw[0]=1;
    for(int i=1;i<=n*n;++i)pw[i]=1ll*pw[i-1]*p%MOD;
    for(int i=1;i<=n;++i)std::cin>>a[i];

    ans=0;
    dfs(1);
    std::cout<<ans<<'\n';
}

signed main()
{
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    // freopen("bird.log","w",stderr);

    std::ios::sync_with_stdio(0);
    std::cin.tie(0),std::cout.tie(0);
    
    int c,t;
    std::cin>>c>>t;
    while(t--)sol_1to2();
}