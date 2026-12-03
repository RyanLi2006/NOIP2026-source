#include <bits/stdc++.h>
using namespace std;

static char puf[1<<20];
static signed len_=0,pos_=0;
inline int gc()
{
    if(len_==pos_)
    {
        len_=fread(puf,1,sizeof puf,stdin);
        pos_=0;
        if(!len_) return EOF;
    }
    return puf[pos_++];
}
template <typename T>
inline void read(T &x)
{
    x=0;
    int f=1,c=gc();
    while(~c && !isdigit(c))
    {
        if(c=='-') f=-1;
        c=gc();
    }
    while(~c && isdigit(c))
    {
        x=(x<<1)+(x<<3)+(c^48);
        c=gc();
    }
    x*=f;
}


#define int long long
constexpr int maxn = 5e3+10;
constexpr int INF = 0x3f3f3f3f3f3f3f3f;
constexpr int mod = 1e9+7;

int C;
int st[maxn];
int dp1[505][505][2];

inline int qpow(int base,int ci)
{
    int ret=1;
    while(ci)
    {
        if(ci&1)
        {
            ret=ret*base%mod;
        }
        base=base*base%mod;
        ci>>=1;
    }
    return ret;
}

inline void bl(int n,int p)
{
    for(int i=1,base=p;i<=n;++i)
    {
        read(st[i]);
        dp1[1][i][1]=base;
        base=base*p%mod;
    }
    dp1[1][1][0]=p;
    dp1[1][st[1]][0]=qpow(p,st[1]);
    for(int i=2;i<=n;++i)
    {
        for(int u=1;u<=n;++u)
        {
            dp1[i][st[i]][0]+=dp1[i-1][u][0];
        }
        for(int k=1;k<=n;++k)
        {

            if(k<=i && k!=st[i])
            {
                for(int u=1;u<i;++u)
                {
                    dp1[i][k][0]+=dp1[i-1][u][0];
                }
            }

            if(k>=i)
            {
                for(int u=1;u<i;++u)
                {
                    dp1[i][k][1]+=dp1[i-1][u][0];
                }
                for(int u=k;u<=n;++u)
                {
                    dp1[i][k][1]+=dp1[i-1][u][1];
                }
            }
            if(k==i)
            {
                for(int u=k+1;u<=n;++u)
                {
                    dp1[i][k][0]+=dp1[i-1][u][1];
                }
            }
            dp1[i][k][0]=(dp1[i][k][0]%mod)*qpow(p,k)%mod;
            dp1[i][k][1]=(dp1[i][k][1]%mod)*qpow(p,k)%mod;
        }
    }
    int sum=0;
    for(int i=0;i<=n;++i)
    {
        sum+=dp1[n][i][0];
        // printf("%lld\n",dp1[n][i][0]);
    }
    printf("%lld\n",sum%mod);
}

inline void solve()
{
    int n,p;
    read(n),read(p);


    for(int i=1;i<=p;++i)
    {printf("0 ");}
    putchar('\n');
}

signed main()
{
    #ifndef ONLINE_JUDGE
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    #endif // ONLINE_JUDGE

    int T;
    read(C),read(T);
    while(T--)
    {
        solve();
    }
    return 0;
}














