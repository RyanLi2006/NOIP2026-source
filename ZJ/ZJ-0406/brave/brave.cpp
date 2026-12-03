#include <bits/stdc++.h>
using namespace std;
#define int long long
constexpr int maxn=5e5+10;
constexpr int INF=1e18;
inline int read()
{
    int t=0,f=1;
    char ch=getchar();
    while(!isdigit(ch))
    {
        if(ch=='-')
            f=-1;
        ch=getchar();
    }
    while(isdigit(ch))
    {
        t=t*10+ch-'0';
        ch=getchar();
    }
    return t*f;
}
int c,t;
int n,q;
int a[maxn];
int x[maxn];
int b,y,r;
int mx[maxn];
int sum[maxn];
void solve_small()
{
    if(y>x[n])
    {
        printf("%lld ",b);
        return;
    }

    int dir=1;
    int pos=upper_bound(x+1,x+n+1,y)-x;
    int R=pos,L=pos-1;
    int dis=x[pos]-y;

    if(dis>r)
    {
        printf("%lld ",b);
        return;
    }

    y=x[pos];
    r-=dis;

    if(a[pos]<=b)
    {
        b+=a[pos];
        ++R;
    }
    else
    {
        dir=-dir;
    }

    while(r>0)
    {
        if(a[L]>b && a[R]>b)
        {
            break;
        }
        if(dir==1)
        {
            if(R>n)
                break;

            pos=R;

            if(x[pos]-y>r)
            {
                break;
            }
            else
            {
                r-=x[pos]-y;
                if(a[pos]<=b)
                {
                    b+=a[pos];
                    ++R;
                }
                else
                {
                    dir=-dir;
                }
                y=x[pos];
            }
        }
        else
        {
            if(L<1)
                break;

            pos=L;

            if(y-x[pos]>r)
            {
                break;
            }
            else
            {
                r-=y-x[pos];
                if(a[pos]<=b)
                {
                    b+=a[pos];
                    --L;
                }
                else
                {
                    dir=-dir;
                }
                y=x[pos];
            }
        }
    }
    printf("%lld ",b);
}
bool check(int mid)
{
    if(x[mid]-y>r)
        return false;
    if(mx[mid]>b)
        return false;
    return true;
}
void solve_C()
{
    if(x[1]-y>r || a[1]>b)
    {
        printf("%lld ",b);
        return;
    }
    int L=1,R=n;
    int ans=0;
    while(L<=R)
    {
        int mid=((L+R)>>1);
        if(check(mid))
        {
            ans=mid;
            L=mid+1;
        }
        else
        {
            R=mid-1;
        }
    }
    printf("%lld ",b+sum[ans]);
}
signed main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    c=read(),t=read();
    while(t--)
    {
        n=read(),q=read();
        for(int i=1;i<=n;++i)
            a[i]=read();
        a[0]=INF,a[n+1]=INF;
        for(int i=1;i<=n;++i)
            x[i]=read();
        if(c<=9)
        {
            while(q--)
            {
                b=read(),y=read(),r=read();
                solve_small();
            }
            printf("\n");
        }
        else
        {
            sum[1]=a[1];
            for(int i=2;i<=n;++i)
            {
                sum[i]=sum[i-1]+a[i];
            }
            mx[1]=a[1];
            for(int i=2;i<=n;++i)
            {
                mx[i]=max(mx[i-1],a[i]-sum[i-1]);
            }
            while(q--)
            {
                b=read(),y=read(),r=read();
                solve_C();
            }
            printf("\n");
        }
    }
    return 0;
}