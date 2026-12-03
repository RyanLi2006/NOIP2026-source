#include <bits/stdc++.h>
#define int long long
using namespace std;
const int mod = 1e9+7;
const int maxn = 5e3+10;
int a[maxn];
int x[maxn];
int ans;
int mp[maxn*1000];
int read()
{
    int f = 1,k = 0;
    char c = getchar();
    while(c<'0'||c>'9')
    {
        if(c=='-') f = -1;
        c = getchar();
    }
    while(c>='0'&&c<='9')
    {
        k = k*10+c-'0';
        c = getchar();
    }
    return f*k;
}
int qsm(int a,int b)
{
    int mul = 1;
    while(b)
    {
        if(b&1) mul = mul * a % mod;
        a = a * a % mod;
        b>>=1;
    }
    return mul;
}
int calc(int n)
{
    int sum = 0;
    for(int i = 1;i<=n;i++)
    {
        sum = sum*10+x[i];
    }
    return sum;
}
void dfs(int n,int st,int p)
{
    if(st>n)
    {
        int op = calc(n);
        if(!mp[op])
        {
            int sum = 0;
            for(int i = 1;i<=n;i++) sum+=x[i];
            ans+=qsm(p,sum);
        }
        return;
    }
    for(int k = 1;k<=n;k++)
    {
        for(int l=1;l<=k;l++)
        {
            for(int r=k;r<=n;r++)
            {
                for(int i = l;i<=r;i++)
                {
                    x[i] = k;
                }
                dfs(n,st+1,p);
            }
        }    
    }
    
}
signed main()
{
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdin);
    int c = read(),t = read();
    while(t--)
    {
        int n = read(),p = read();
        ans = 0;
        memset(mp,0,sizeof(mp));
        for(int i = 1;i<=n;i++) a[i] = read();
        for(int i = 1;i<=n;i++)
        {
            x[i] = a[i];
            dfs(i,n,p);
        }
        printf("%lld\n",ans);
    }
    return 0;
}