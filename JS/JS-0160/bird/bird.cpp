#include<bits/stdc++.h>
#define int long long
using namespace std;
int C,T,MOD=1e9+7;
int n,p,ans,a[5005],t[5005];
bool vis[5005];
bool f[6][6][6][6][6][6];
void dfs(int step)
{
    if(step==n+1)
    {
        if(f[t[1]][t[2]][t[3]][t[4]][t[5]][t[6]]==1) return;
        f[t[1]][t[2]][t[3]][t[4]][t[5]][t[6]]=1;
        int sum=0;
        for(int i=1;i<=n;i++)
        {
            sum+=t[i];
            //cout<<t[i]<<" ";;
        }
        //cout<<endl;
        ans+=pow(p,sum);
        ans%=MOD;
    }

    for(int i=1;i<=n;i++)
    {
        if(vis[i]==1) continue;
        vis[i]=1;
        dfs(step+1);
        for(int j=1;j<=i;j++)
        {
            for(int k=i;k<=n;k++)
            {
                for(int l=j;l<=k;l++)
                {
                    t[l]=i;
                }
                dfs(step+1);
                for(int l=j;l<=k;l++)
                {
                    t[l]=a[l];
                }
            }
        }
        vis[i]=0;
    }
}
signed main()
{
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    cin>>C>>T;
    while(T--)
    {
        memset(f,0,sizeof(f));
        memset(vis,0,sizeof(vis));
        ans=0;
        cin>>n>>p;
        for(int i=1;i<=n;i++)
        {
            cin>>a[i];
            t[i]=a[i];
        }
        dfs(1);
        cout<<ans<<'\n';
    }
    return 0;
}
/*
0 3
1 2
0
2 2
1 2
3 1
2 1 0
*/
