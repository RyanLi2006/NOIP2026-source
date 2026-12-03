#include <bits/stdc++.h>
#define int long long
using namespace std;
const int mod = 1e9+7;
int cc,t,n,p,a[5005],b[2],ans,c[3][3],d[4][4][4];
int po(int x,int y)
{
    int res = 1;
    while(y>0)
    {
        if(y%2==1)
        {
            res*=x;
            res%=mod;
        }
        x*=x;
        x%=mod;
        y/=2;
    }
    return res;
}
void dfs1(int x)
{
    if(b[x]==0)
    {
        b[x] = 1;
        dfs1(1);
    }
}
void dfs2(int x,int y)
{
    if(c[x][y]==0)
    {
        c[x][y] = 1;
        dfs2(1,y);
        dfs2(1,1);
        dfs2(x,2);
        dfs2(2,2);
    }
}
void dfs3(int x,int y,int z)
{
    if(d[x][y][z]==0)
    {
        d[x][y][z] = 1;
        dfs3(1,y,z);
        dfs3(1,1,z);
        dfs3(1,1,1);
        dfs3(x,2,z);
        dfs3(2,2,z);
        dfs3(x,2,2);
        dfs3(2,2,2);
        dfs3(x,y,3);
        dfs3(x,3,3);
        dfs3(3,3,3);
    }
}
signed main()
{
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    scanf("%lld%lld",&cc,&t);
    for(int i = 1;i<=t;i++)
    {
        scanf("%lld%lld",&n,&p);
        for(int j = 1;j<=n;j++)
        {
            scanf("%lld",&a[j]);
        }
        if(n==1)
        {
            dfs1(a[1]);
            ans = 0;
            for(int j = 0;j<=1;j++)
            {
                if(b[j]==1)
                {
                    ans+=po(p,j);
                    ans%=mod;
                }
            }
            printf("%lld\n",ans);
        }
        if(n==2)
        {
            dfs2(a[1],a[2]);
            ans = 0;
            for(int j = 0;j<=2;j++)
            {
                for(int k = 0;k<=2;k++)
                {
                    if(c[j][k]==1)
                    {
                        ans+=po(p,j+k);
                        ans%=mod;
                    }
                }
            }
            printf("%lld\n",ans);
        }
        if(n==3)
        {
            dfs3(a[1],a[2],a[3]);
            ans = 0;
            for(int j = 0;j<=3;j++)
            {
                for(int k = 0;k<=3;k++)
                {
                    for(int l = 0;l<=3;l++)
                    {
                        if(d[j][k][l]==1)
                        {
                            ans+=po(p,j+k+l);
                            ans%=mod;
                        }
                    }
                }
            }
            printf("%lld\n",ans);
        }
    }
    return 0;
}
