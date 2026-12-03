#include<cstdio>
#include<set>
using namespace std;
const int N=5e3+10;
const int MAXN=5e3;
const int M=50;
const int T=(1<<16)+10;
const int mod=1e9+7;

int n,a[N],b[N];
int pw[M],factorial[N],inv[N];
int ans;
struct Node
{
    int f[17];
    bool operator <(const Node &X) const
    {
        for(int i=1;i<=6;i++)
        {
            if(f[i]!=X.f[i]) return f[i]<X.f[i];
        }
        return false;
    }
}g;
set <Node> mp;

void read() {}
template <typename T,typename ...Args>
void read(T &x,Args &...args)
{
    x=0;  char ch=getchar();
    while(ch<'0'||ch>'9') ch=getchar();
    while(ch>='0'&&ch<='9') x=x*10+ch-'0',ch=getchar();
    read(args...);
}

inline void MOD(int &x) {if(x>=mod) x-=mod;}

inline int quick(int x)
{
    int b=mod-2,ans=1;
    while(b)
    {
        if(b&1) ans=1ll*ans*x%mod;
        x=1ll*x*x%mod;  b>>=1;
    }
    return ans;
}

inline void init()
{
    factorial[0]=1;
    for(int i=1;i<=MAXN;i++) factorial[i]=1ll*factorial[i-1]*i%mod;
    inv[MAXN]=quick(factorial[MAXN]);
    for(int i=MAXN;i>=1;i--) inv[i-1]=1ll*inv[i]*i%mod;
}

void dfs()
{
    for(int i=1;i<=n;i++) g.f[i]=a[i];
    if(mp.find(g)!=mp.end()) return ;
    mp.insert(g);
    int sum=0;
    for(int i=1;i<=n;i++) sum+=a[i];
    MOD(ans+=pw[sum]);
    int tmp[17];
    for(int i=1;i<=n;i++)
    {
        for(int l=1;l<=i;l++)
            for(int r=i;r<=n;r++)
            {
                for(int k=l;k<=r;k++) tmp[k]=a[k],a[k]=i;
                dfs();
                for(int k=l;k<=r;k++) a[k]=tmp[k];
            }
    }
}

inline void solve()
{
    int m;  read(n,m);  mp.clear();  ans=0;
    for(int i=1;i<=n;i++) read(a[i]);
    for(int i=1;i<M;i++) pw[i]=1ll*pw[i-1]*m%mod;
    dfs();  printf("%d\n",ans);
}

int main()
{
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    int abc,t;  init();  pw[0]=1;  read(abc,t);
    while(t--) solve();
    return 0;
}