#include <bits/stdc++.h>
using namespace std;

static char puf[1<<20];
static signed len=0,pos=0;
inline int gc()
{
    if(len==pos)
    {
        len=fread(puf,1,sizeof puf,stdin);
        pos=0;
        if(!len) return EOF;
    }
    return puf[pos++];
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
constexpr int maxn = 1e5+10;
constexpr int INF = 0x3f3f3f3f3f3f3f3f;

int C;

inline int gcd(int a,int b)
{
    return b ? gcd(b,a%b) : a;
}

inline void bl(int a,int b)
{
    //printf("%lld\n",abs(a-b));
    int ans=INF;
    for(int i=0,ied=abs(a-b);i<=ied;++i)
    {
        ans=min(ans,(a+i)/gcd(a+i,b+i)*(b+i));
        // printf("%lld %lld %lld\n",gcd(a+i,b+i),i,(a+i)*(b+i)/gcd(a+i,b+i));
    }
    printf("%lld\n",ans);
}

inline void solve()
{
    int a,b;
    read(a),read(b);
    if(0<C && C<=9)
    {
        bl(a,b);
        return;
    }
    if(10<=C && C<=12)
    {
        // A
        printf("%lld\n",a*b);
        return;
    }
    if(13<=C && C<=15)
    {
        bl(a,b);
        return;
    }
    if(16<=C && C<=18)
    {
        int k=abs(a-b);
        int tmp=(k-min(a,b)%k)%k;
        tmp=(a+tmp)/k*(b+tmp);
        int ans=min(a*b,tmp);
        printf("%lld\n",ans);
        //bl(a,b);
        return;
    }
}


signed main()
{
    #ifndef ONLINE_JUDGE
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    #endif // ONLINE_JUDGE

    int T;
    read(C),read(T);
    while(T--)
    {
        solve();
    }
    return 0;
}














