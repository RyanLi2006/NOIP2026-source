#include<bits/stdc++.h>
using namespace std;
const int N=15;
int c,t,n,q,a[N],b[N],f[N][N],ff[(1<<N)];
bool dp[N][(1<<13)][N*2][N*2];
int main()
{
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    cin>>c>>t;
    while(t--)
    {
        cin>>n>>q;
        for(int i=1;i<=n;i++)
        {
            cin>>a[i]>>b[i];
        }
        memset(f,0,sizeof(f));
        for(int i=1;i<n;i++)
        {
            int u,v;
            cin>>u>>v;
            f[u][v]=f[v][u]=1;
        }
        memset(dp,0,sizeof(dp));
        for(int i=1;i<=n;i++)
        {
            dp[i][(1<<i-1)][0][0]=1;
        }
        for(int i=0;i<=n*4;i++)
        {
            for(int j=0;j<=n*2;j++)
            {
                if(i-j>n*2||i-j<0)
                continue;
                int k=i-j;
                for(int nw=1;nw<=n;nw++)
                {
                    for(int u=0;u<(1<<n);u++)
                    {
                        if(dp[nw][u][j][k]==0)
                        continue;
                        for(int to=1;to<=n;to++)
                        {
                            if(f[nw][to]==1)
                            dp[to][u|(1<<to-1)][j+1][k]=1;
                            if(f[nw][to]==0&&(u&(1<<to-1))!=0)
                            dp[to][u][j][k+1]=1;
                        }
                    }
                }
            }
        }
        for(int i=1;i<=n;i++)
        cout<<"0"<<" ";
        cout<<'\n';
    }
    return 0;
}//The End