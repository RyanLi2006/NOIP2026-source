#include <bits/stdc++.h>
using namespace std;

const int mod=1e9+7;

int c,t,a[10][20],n,p;
int ap[1000000];
int vis[20];
int di[10];
int x;

void dfs(int dep)
{
    int i;
    x=0;
    for(i=1;i<=n;i++)
        x=x*10+a[dep-1][i];
    ap[x]=1;
    if(dep>(n*3))
    {
        return ;
    }
    int l,r;
    for(i=1;i<=n;i++)
    {
        if(vis[i]<n)
        {
            vis[i]++;
            dfs(dep+1);
            for(l=1;l<=i;l++)
            {
                a[dep][l]=i;
                for(r=i;r<=n;r++)
                {
                    a[dep][r]=i;
                    dfs(dep+1);
                    a[dep][r]=a[dep-1][r];
                }
                a[dep][l]=a[dep-1][l];
            }
            vis[i]--;
        }
    }
}

void solve1()
{
    scanf("%d%d",&n,&p);
    for(int i=1;i<=n;i++)
        scanf("%d",&a[0][i]);
    memset(ap,0,sizeof(ap));
    memset(vis,0,sizeof(vis));
    dfs(1);
    int ans=0;
    for(int i=1;i<di[n+1];i++)
    {
        if(ap[i]==1)
        {
            int s=0;
            x=i;
            for(int j=1;j<=n;j++)
            {
                s+=x%10;
                x/=10;
            }
        ans+=pow(p,s);
        ans%=mod;
        }
    }
    printf("%d\n",ans);
    return ;
}

int main()
{
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    scanf("%d%d",&c,&t);
    while(t--)
    {
        if(c<=2)
        {
            di[1]=1;
            for(int i=2;i<=6;i++)
                di[i]=di[i-1]*10;
            solve1();
        }
    }
    return 0;
}
