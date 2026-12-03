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
const int N=5e5+5;
int Cid,T,n,q,a[N],x[N],pre[N],nxt[N];
int st[19][N];
il void stinit()
{
    rep(i,1,n)st[0][i]=a[i];
    rep(i,1,18)
        rep(j,1,n-(1<<i)+1)
            st[i][j]=max(st[i-1][j],st[i-1][j+(1<<i-1)]);
}
il int stqry(int l,int r)
{
    int lg=__lg(r-l+1);
    return max(st[lg][l],st[lg][r-(1<<lg)+1]);
}
ll s[N];
il void init()
{
    stinit();
    rep(i,1,n)
    {
        s[i]=s[i-1]+a[i];
        int l=0,r=i-1,mid;
        //(l,r]
        wl(l<r)
        {
            mid=l+r+1>>1;
            if(stqry(mid,i-1)>a[i]<<1)l=mid;
            else r=mid-1;
        }
        pre[i]=l;
        l=i+1,r=n+1;
        //[l,r)
        wl(l<r)
        {
            mid=l+r>>1;
            if(stqry(i+1,mid)>a[i]<<1)r=mid;
            else l=mid+1;
        }
        nxt[i]=r;
    }
}
il ll qry(ll res,int y,ll lmt)
{
    int ps=lower_bound(x+1,x+1+n,y)-x;
    int l=ps-1,r=ps;
    wl(1)
    {
        bool flag=0;
        wl(1)
        {
            if(r==n+1||x[r]-y>lmt)return res;
            lmt-=x[r]-y;
            y=x[r];
            if(res<a[r])break;
            flag=1;
            if(nxt[r]==n+1||x[nxt[r]]-y>lmt)
            {
                int L=r,R=nxt[r]-1,mid;
                //(L,R]
                wl(L<R)
                {
                    mid=L+R+1>>1;
                    if(x[mid]-y>lmt)R=mid-1;
                    else L=mid;
                }
                res+=s[L]-s[r-1];
                return res;
            }
            res+=s[nxt[r]-1]-s[r-1];
            r=nxt[r];
            lmt-=x[r]-y;
            y=x[r];
            flag=1;
        }
        wl(1)
        {
            if(!l||y-x[l]>lmt)return res;
            lmt-=y-x[l];
            y=x[l];
            if(res<a[l])break;
            flag=1;
            if(pre[l]==0||y-x[pre[l]]>lmt)
            {
                int L=pre[l]+1,R=l,mid;
                //[L,R)
                wl(L<R)
                {
                    mid=L+R>>1;
                    if(y-x[mid]>lmt)L=mid+1;
                    else R=mid;
                }
                res+=s[l]-s[R-1];
                return res;
            }
            res+=s[l]-s[pre[l]];
            l=pre[l];
            lmt-=y-x[l];
            y=x[l];
            flag=1;
        }
        if(!flag)return res;
    }
}
il void sol()
{
    rd(n),rd(q);
    rep(i,1,n)rd(a[i]);
    init();
    rep(i,1,n)rd(x[i]);
    int b,y;ll r;
    rep(i,1,q)
    {
        rd(b),rd(y),rd(r);
        wt(qry(b,y,r)),pc(' ');
    }
    pc('\n');
}
int main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    rd(Cid),rd(T);
    wl(T--)sol();
    return 0;
}