#include<bits/stdc++.h>
using namespace std;
namespace Abb
{
    #define fi first
    #define se second
    #define rep(i,a,b) for(int i=(a);i<=(b);++i)
    #define per(i,a,b) for(int i=(a);i>=(b);--i)
    #define wl( x ) while(x)
    #define il inline
    #define pb push_back
    typedef long long ll;
    typedef __int128 LL;
    typedef unsigned long long ull;
    typedef unsigned __int128 uLL;
    typedef unsigned ui;
    typedef short si;
    typedef unsigned short us;
    typedef pair<int,int> pii;
    typedef pair<int,ll> pil;
    typedef pair<ll,int> pli;
    typedef pair<ll,ll> pll;
    template<typename T>
    void chkmx(T& a,T b){a=a>b?a:b;}
    template<typename T>
    void chkmi(T& a,T b){a=a<b?a:b;}
}
using namespace Abb;
namespace FastIO
{
    #define gc getchar_unlocked
    #define pc putchar_unlocked
    template<typename T>
    il void rd(T& x)
    {
        int f=1;x=0;char ch=gc();
        wl(ch<'0'||ch>'9')
        {
            if(ch=='-')f=-1;
            ch=gc();
        }
        wl(ch>='0'&&ch<='9')
        {
            x=x*10+(ch^48);
            ch=gc();
        }
        x*=f;
    }
    template<typename T>
    il void wt(T x)
    {
        if(x<0)pc('-'),x=-x;
        if(x>9)wt(x/10);
        pc(x%10^48);
    }
    il int rd(char* s)
    {
        char ch=gc();int n=0;
        wl(ch==' '||ch=='\n'||ch=='\r')ch=gc();
        wl(ch!=' '&&ch!='\n'&&ch!='\r'&&ch!=EOF)s[n++]=ch,ch=gc();
        return n;
    }
    il void wt(char* s,int n)
    {
        rep(i,0,n-1)pc(s[i]);
    }
    il void rd(char& ch)
    {
        ch=gc();
        wl(ch==' '||ch=='\n'||ch=='\r')ch=gc();
    }
}
using namespace FastIO;
int Cid,T,siz,a,b;
vector<pii>vc;
ll ret;
il void chk(int now)
{
    int tmp=(a+now-1)/now*now,x=tmp-a;
    chkmi(ret,1ll*(a+x)*(b+x)/__gcd(a+x,b+x));
}
void dfs(int u,int now)
{
    if(u==siz)
    {
        chk(now);
        return;
    }
    int tmp=1;
    rep(i,0,vc[u].se)
    {
        dfs(u+1,now*tmp);
        tmp*=vc[u].fi;
    }
}
il void sol()
{
    rd(a),rd(b);
    if(a==b)
    {
        wt(a),pc('\n');
        return;
    }
    if(a>b)swap(a,b);
    int c=b-a;
    for(int i=2;1ll*i*i<=c;i++)
    {
        if(!(c%i))
        {
            int cnt=0;
            wl(!(c%i))
            {
                c/=i;
                ++cnt;
            }
            vc.pb({i,cnt});
        }
    }
    if(c!=1)vc.pb({c,1});
    siz=vc.size();
    ret=1ll*a*b/__gcd(a,b);
    dfs(0,1);
    wt(ret),pc('\n');
    vc.clear();
}
int main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout)
    rd(Cid),rd(T);
    wl(T--)sol();
    return 0;
}