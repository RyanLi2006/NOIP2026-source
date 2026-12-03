#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int c,T;
int n,q;
int pw[25];
ll a[500010],x[500010],sum[500010];
ll la[500010][25],lt[500010][25],ra[500010][25],rt[500010][25];
ll b,y,t,base;
int l,r,mid,face,ml,mr;
char ch;
int f;
inline ll read()
{
    ll t=0;
    ch=getchar();
    while(ch==' '||ch=='\n')
    {
        ch=getchar();
    }
    f=1;
    if(ch=='-')
    {
        f=-1;
        ch=getchar();
    }
    while(ch>='0'&&ch<='9')
    {
        t=t*10+ch-'0';
        ch=getchar();
    }
    return t*f;
}
inline ll cal(ll ln,ll rn)
{
    return sum[rn]-sum[ln-1];
}
inline void build()
{
    for(int i=1;i<=n;i++)
    {
        la[i][0]=a[i-1];
        lt[i][0]=x[i]-x[i-1];
    }
    for(int i=0;i<=20;i++)
    {
        la[1][i]=0;
        lt[1][i]=-1;
    }
    for(int j=1;j<=20;j++)
    {
        for(int i=2;i<=n;i++)
        {
            if(i-pw[j-1]<=0)
            {
                lt[i][j]=-1;
                continue;
            }
            if(lt[i][j-1]==-1||lt[i-pw[j-1]][j-1]==-1)
            {
                lt[i][j]=-1;
                continue;
            }
            if(la[i][j-1]+cal(i-pw[j-1],i-1)>=la[i-pw[j-1]][j-1])
            {
                la[i][j]=la[i][j-1];
            }
            else
            {
                la[i][j]=la[i-pw[j-1]][j-1]-cal(i-pw[j-1],i-1);
            }
            lt[i][j]=lt[i][j-1]+lt[i-pw[j-1]][j-1];
        }
    }
    for(int i=1;i<=n;i++)
    {
        ra[i][0]=a[i+1];
        rt[i][0]=x[i+1]-x[i];
    }
    for(int i=0;i<=20;i++)
    {
        ra[n][i]=0;
        rt[n][i]=-1;
    }
    for(int j=1;j<=20;j++)
    {
        for(int i=n-1;i>=1;i--)
        {
            if(i+pw[j-1]>n)
            {
                rt[i][j]=-1;
                continue;
            }
            if(rt[i][j-1]==-1||rt[i+pw[j-1]][j-1]==-1)
            {
                rt[i][j]=-1;
                continue;
            }
            if(ra[i][j-1]+cal(i+1,i+pw[j-1])>=ra[i+pw[j-1]][j-1])
            {
                ra[i][j]=ra[i][j-1];
            }
            else
            {
                ra[i][j]=ra[i+pw[j-1]][j-1]-cal(i+1,i+pw[j-1]);
            }
            rt[i][j]=rt[i][j-1]+rt[i+pw[j-1]][j-1];
        }
    }
}
inline void queryl(ll pos)
{
    if(ml>pos)
    {
        ml=pos;
    }
    int fl;
    l=0;
    r=20;
    while(l<r)
    {
        mid=(l+r)/2;
        if(lt[pos][mid]==-1||t<lt[pos][mid]||b<la[pos][mid])
        {
            r=mid;
        }
        else
        {
            l=mid+1;
        }
    }
    fl=l-1;
    if(fl==-1)
    {
        if(lt[pos][0]==-1||t<lt[pos][0])
        {
            t=0;
            return;
        }
        else
        {
            ml=pos;
            t-=2*lt[pos][0];
            return;
        }
    }
    b+=cal(pos-pw[fl],pos-1);
    t-=lt[pos][fl];
    queryl(pos-pw[fl]);
}
inline void queryr(ll pos)
{
    if(mr<pos)
    {
        mr=pos;
    }
    int fl;
    l=0;
    r=20;
    while(l<r)
    {
        mid=(l+r)/2;
        if(rt[pos][mid]==-1||t<rt[pos][mid]||b<ra[pos][mid])
        {
            r=mid;
        }
        else
        {
            l=mid+1;
        }
    }
    fl=l-1;
    if(fl==-1)
    {
        if(rt[pos][0]==-1||t<rt[pos][0])
        {
            t=0;
            return;
        }
        else
        {
            mr=pos;
            t-=2*rt[pos][0];
            return;
        }
    }
    b+=cal(pos+1,pos+pw[fl]);
    t-=rt[pos][fl];
    queryr(pos+pw[fl]);
}
int main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    pw[0]=1;
    for(int i=1;i<=20;i++)
    {
        pw[i]=pw[i-1]*2;
    }
    c=read();
    T=read();
    while(T--)
    {
        n=read();
        q=read();
        for(int i=1;i<=n;i++)
        {
            a[i]=read();
            sum[i]=sum[i-1]+a[i];
        }
        for(int i=1;i<=n;i++)
        {
            x[i]=read();
        }
        build();
        x[0]=-0x7f7f7f7f;
        x[n+1]=0x7f7f7f7f;
        for(int w=1;w<=q;w++)
        {
            b=read();
            y=read();
            t=read();
            l=1;
            r=n;
            while(l<r)
            {
                mid=(l+r)/2;
                if(x[mid]>y)
                {
                    r=mid;
                }
                else
                {
                    l=mid+1;
                }
            }
            if(x[l-1]==y)
            {
                l--;
            }
            base=l;
            if((base==n&&y>x[n])||t<x[base]-y)
            {
                cout<<b<<" ";
                continue;
            }
            t-=x[base]-y;
            y=x[base];
            if(b<a[base])
            {
                if(lt[base][0]==-1||t<lt[base][0]||b<la[base][0])
                {
                    cout<<b<<" ";
                    continue;
                }
                t-=lt[base][0];
                b+=a[--base];
                y=x[base];
                face=-1;
            }
            else
            {
                b+=a[base];
                face=1;
            }
            ml=base;
            mr=base;
            while(t>0)
            {
                if(face==-1)
                {
                    t-=x[base]-x[ml];
                    queryl(ml);
                    t-=x[base]-x[ml];
                }
                else
                {
                    t-=x[mr]-x[base];
                    queryr(mr);
                    t-=x[mr]-x[base];
                }
                face=-face;
                if(ml-1>=1&&a[ml-1]>b&&mr+1<=n&&a[mr+1]>b)
                {
                    break;
                }
            }
            cout<<b<<" ";
        }
        cout<<"\n";
    }
    return 0;
}
