#include<bits/stdc++.h>
#define maxn 5006
#define int long long
#define mod 1000000007
#define inf 0x3f3f3f3f3f3f3f3f
int T,n,p,a[maxn];
bool vis[maxn];
inline int read()
{
    int x = 0,f = 1;char ch = getchar();
    while(ch<'0'||ch>'9')f = ch == '-'?-f:f,ch = getchar();
    while(ch>='0'&&ch<='9')x = (x<<3)+(x<<1)+(ch^'0'),ch = getchar();
    return x*f;
}
inline void write(int x)
{
    if(x<0)putchar('-'),x = -x;
    static char sta[35];int top = 0;
    do sta[top++] = x%10,x/=10;while(x);
    while(top)putchar(sta[--top]^'0');
    putchar('\n');
}
inline void add(int&x,int y){x+=y;if(x>=mod)x-=mod;}
inline int qpow(int a,int x)
{
    int ret = 1;
    while(x)
    {
        if(x&1)(ret*=a)%=mod;
        (a*=a)%=mod,x>>=1;
    }
    return ret;
}
inline void dfs(int u,int cnt)
{
    if(cnt == n)
    {

    }
    for(int i = 1;i<=n;++i)
}
signed main()
{
    freopen("bird.in","r",stdin);
    //freopen("chord.out","w",stdout);
    read(),T = read();
    while(T--)
    {
        n = read(),p = read();
        f[0][n+1] = 1;
        
    }
    return 0;
}
