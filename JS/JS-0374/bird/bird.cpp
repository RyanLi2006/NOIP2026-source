#include<bits/stdc++.h>
#define int long long
using namespace std;
const int mod=1e9+7;
const int MAXN=5005;
int n,p;
int a[MAXN];
int ans=0;
int used[MAXN];
int d[MAXN];
int power(int a,int b)
{
    if(b==0)
    {
        return 1;
    }
    int t=power(a,b/2);
    t=t*t%mod;
    if(b%2==0)
    {
        return t;
    }
    return t*a%mod;
}
void dfs(int w,int sum)
{
    if(w==n+1)
    {
        ans+=power(p,sum);
        return ;
    }
    dfs(w+1,sum+d[w]);
    for(int i=w;i<=n;i++)
    {
        if(a[w]==i)
        {
            continue;
        }
        for(int j=min(i,w);j<=max(i,w);j++)
        {
            d[j]=i;
        }
        dfs(w+1,sum+i);
    }
}
int work()
{
    memset(used,0,sizeof(used));
    ans=0;
    for(int i=1;i<=n;i++)
    {

        d[i]=a[i];
    }
    dfs(1,0);
    return ans;
}
signed main()
{
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    int c,t;
    scanf("%lld %lld",&c,&t);
    while(t--)
    {
        scanf("%lld %lld",&n,&p);
        for(int i=1;i<=n;i++)
        {
            scanf("%lld",&a[i]);
        }
        printf("%lld\n",work());
    }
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
