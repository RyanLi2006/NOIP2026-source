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
constexpr int maxn = 5e5+10;
constexpr int INF = 0x3f3f3f3f3f3f3f3f;

int C;
int wi[maxn],pos[maxn];

inline void bl(int n,int q)
{
    int b,y,ri;
    for(int i=1;i<=q;++i)
    {
        read(b),read(y),read(ri);
        int st=lower_bound(pos+1,pos+1+n,y)-pos;
        if(st==n+1)
        {
            printf("%lld ",b);
            continue;
        }
        ri-=pos[st]-y;
        bool flag=1;
        int l=st-1,r=st;
        if(ri>=0 && b>=wi[st])
        {
            b+=wi[st];
            ++r;
        }
        else
        {
            flag=0;
        }

        int flag2=0;
        while(ri>0)
        {
            if(flag && r<=n)
            {
                if(pos[r]-pos[st]>ri) break;
                ri-=pos[r]-pos[st];
                st=r;
                if(b>=wi[r])
                {
                    b+=wi[r];
                    ++r;
                    flag2=0;
                }
                else
                {
                    if(flag2) break;
                    flag=0;
                    flag2=1;
                }
            }
            else if(!flag && l>0)
            {
                if(pos[st]-pos[l]>ri) break;
                ri-=pos[st]-pos[l];
                st=l;
                if(b>=wi[l])
                {
                    b+=wi[l];
                    --l;
                    flag2=0;
                }
                else
                {
                    if(flag2) break;
                    flag=1;
                    flag2=1;
                }
            }
            else break;
        }
        printf("%lld ",b);
    }
    putchar('\n');

}

int pre[maxn],suf[maxn];
inline void B(int n,int q)
{
    for(int i=1;i<=n;++i)
    {
        pre[i]=pre[i-1]+wi[i];
    }
    suf[n+1]=0;
    for(int i=n;i>=1;--i)
    {
        suf[i]=suf[i+1]+wi[i];
    }
    int b,y,ri;
    for(int i=1;i<=q;++i)
    {
        read(b),read(y),read(ri);
        int st=lower_bound(pos+1,pos+1+n,y)-pos;
        if(st==n+1)
        {
            printf("%lld ",b);
            continue;
        }
        ri-=pos[st]-y;
        bool flag=1;
        int l=st-1,r=st;
        if(ri>=0 && b>=wi[st])
        {
            b+=wi[st];
            ++r;
        }
        else
        {
            flag=0;
        }

        int flag2=0;
        while(ri>0 && b<30)
        {
            if(flag && r<=n)
            {
                if(pos[r]-pos[st]>ri) break;
                ri-=pos[r]-pos[st];
                st=r;
                if(b>=wi[r])
                {
                    b+=wi[r];
                    ++r;
                    flag2=0;
                }
                else
                {
                    if(flag2) break;
                    flag=0;
                    flag2=1;
                }
            }
            else if(!flag && l>0)
            {
                if(pos[st]-pos[l]>ri) break;
                ri-=pos[st]-pos[l];
                st=l;
                if(b>=wi[l])
                {
                    b+=wi[l];
                    --l;
                    flag2=0;
                }
                else
                {
                    if(flag2) break;
                    flag=1;
                    flag2=1;
                }
            }
            else break;
        }
        if(b>=30 && ri>0)
        {
            if(flag==1)
            {
                r=upper_bound(pos+1,pos+1+n,pos[st]+ri)-pos;
                if(r>st)
                {
                    b+=suf[st+1]-suf[r];
                }

            }
            else
            {
                l=lower_bound(pos+1,pos+1+n,pos[st]-ri)-pos-1;
                if(l<st)
                {
                    b+=pre[st-1]-pre[l];
                }

            }
        }
        printf("%lld ",b);
    }
    putchar('\n');
}

using pii=pair<int,int>;
pii sufk[maxn],prek[maxn];
int mir[maxn];
inline void C_(int n,int q)
{
    for(int i=1;i<=n;++i)
    {
        pre[i]=pre[i-1]+wi[i];
        prek[i].first=wi[i]-pre[i-1];
        prek[i].second=i;
    }
    sort(prek+1,prek+1+n);
    mir[n+1]=INF;
    for(int i=n;i>=1;--i)
    {
        mir[i]=min(mir[i+1],prek[i].second);
    }
    suf[n+1]=0;
    for(int i=n;i>=1;--i)
    {
        suf[i]=suf[i+1]+wi[i];
        sufk[i].first=wi[i]-suf[i+1];
        sufk[i].second=i;
    }
    int b,y,ri;
    for(int i=1;i<=q;++i)
    {
        read(b),read(y),read(ri);

        int r=upper_bound(pos+1,pos+1+n,y+ri)-pos;
        int kk=upper_bound(prek+1,prek+1+n,make_pair(b,INF))-prek;
        int rr=mir[kk];
        if(kk>n) rr=INF;
        if(min(r,rr)>=1)
        {
            b+=suf[1]-suf[min(r,rr)];
        }

        printf("%lld ",b);
    }
    putchar('\n');
}

inline void D(int n,int q)
{
    for(int i=1;i<=n;++i)
    {
        pre[i]=pre[i-1]+wi[i];
        prek[i].first=wi[i]-pre[i-1];
        prek[i].second=i;
    }
    sort(prek+1,prek+1+n);
    mir[n+1]=INF;
    for(int i=n;i>=1;--i)
    {
        mir[i]=min(mir[i+1],prek[i].second);
    }
    suf[n+1]=0;
    for(int i=n;i>=1;--i)
    {
        suf[i]=suf[i+1]+wi[i];
        sufk[i].first=wi[i]-suf[i+1];
        sufk[i].second=i;
    }
    int b,y,ri;
    for(int i=1;i<=q;++i)
    {
        read(b),read(y),read(ri);

        int r=upper_bound(pos+1,pos+1+n,y+ri)-pos;
        int kk=upper_bound(prek+1,prek+1+n,make_pair(b,INF))-prek;
        int rr=mir[kk];
        if(kk>n) rr=INF;
        if(min(r,rr)>=1)
        {
            b+=suf[1]-suf[min(r,rr)];
        }

        printf("%lld ",b);
    }
    putchar('\n');
}

inline void solve()
{
    int n,q;
    read(n),read(q);
    for(int i=1;i<=n;++i)
    {
        read(wi[i]);
    }
    for(int i=1;i<=n;++i)
    {
        read(pos[i]);
    }

    if(1<=C && C<=9)/// ??
    {
        bl(n,q);
        return;
    }
    if(10<=C && C<=12)
    {
        B(n,q);
        return;
    }
    if(15<=C && C<=17)
    {
        C_(n,q);
        return;
    }
//    if(18<=C && C<=19)
//    {
//        D(n,q);
//        return;
//    }
    bl();
}

signed main()
{
    #ifndef ONLINE_JUDGE
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    #endif // ONLINE_JUDGE

    int T;
    read(C),read(T);
    while(T--)
    {
        solve();
    }
    return 0;
}














