#include <iostream>
#include <cstring>
#include <algorithm>
#define N 500005
using namespace std;

int n,q;
int a[N];
bool vis[N];
long long x[N];
long long s[N];
long long ans;
//st
int log_2[N];
int st[N][20];//[i,i+2^j-1]

void init()
{
    log_2[1]=0;
    for(int i=2; i<N; ++i)log_2[i]=log_2[i>>1]+1;
}

void stbuild()
{
    for(int i=1; i<=n; ++i)
    {
        st[i][0]=a[i];
    }
    for(int j=1; j<=log_2[n]; ++j)
    {
        for(int i=1; i<=n-(1<<j)+1; ++i)
        {
            st[i][j]=max(st[i][j-1],st[i+(1<<(j-1))][j-1]);
        }
    }
}

int query(int l, int r)
{
    int k=log_2[r-l+1];
    return max(st[l][k], st[r-(1<<k)+1][k]);
}

inline int read()
{
    char c;
    bool f=0;
    for(c=getchar(); c>'9' || c<'0'; c=getchar())
    {
        if(c=='-')f=1;
    }
    int x;
    for(x=0; c<='9'&&c>='0'; c=getchar())
    {
        x=(x<<3)+(x<<1)+(c^48);
    }
    if(f)x*=-1;
    return x;
}

inline long long readl()
{
    char c;
    bool f=0;
    for(c=getchar(); c>'9' || c<'0'; c=getchar())
    {
        if(c=='-')f=1;
    }
    long long x;
    for(x=0; c<='9'&&c>='0'; c=getchar())
    {
        x=(x<<3)+(x<<1)+(c^48);
    }
    if(f)x*=-1;
    return x;
}

int main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    int c=read(),t;
    init();
    for(t=read(); t; --t)
    {
        memset(st,0,sizeof st);
        n=read(), q=read();
        for(int i=1; i<=n; ++i)
        {
            a[i]=read();
            s[i]=s[i-1]+a[i];
        }
        for(int i=1; i<=n; ++i)
        {
            x[i]=read();
        }
        stbuild();
        for(int i=1; i<=q; ++i)
        {
            long long b=readl();
            int y=read();
            long long r=readl();
            if(c<=6)
            {
                memset(vis, 0 , sizeof vis);
                int id=lower_bound(x+1, x+1+n, y)-x;
                bool fy=1;
                while(r)
                {
                    if(id>n || id<1)break;
                   if(fy)
                   {
                       r-=x[id]-y;
                       y=x[id];
                       if(r<0)break;
                       if(vis[id] || a[id]<=b)
                       {
                           if(!vis[id])
                           {
                               b+=a[id];
                           vis[id]=1;
                           }
                           ++id;
                       }
                       else
                       {
                           fy=0;
                           --id;
                       }
                   }
                   else
                   {
                       r-=y-x[id];
                       y=x[id];
                       if(r<0)break;
                       if(vis[id] || a[id]<=b)
                       {
                           if(!vis[id])
                           {
                               b+=a[id];
                           vis[id]=1;
                           }
                           --id;
                       }
                       else
                       {
                           fy=1;
                           ++id;
                       }
                   }
                }
                printf("%lld ",b);
            }
            else
            {
                int id=lower_bound(x+1, x+1+n, y)-x;
            //you
            int rm=query(id,n);
            int rd=upper_bound(x+1, x+1+n, y+r)-x;
            if(rm<=b)
            {
                cout<<b+s[rd-1]-s[id-1]<<' ';
            }
            else
            {
                int rmd=lower_bound(a+id, a+1+n, rm)-a;
                b+=s[rd-1]-s[id-1];
                if(x[rmd-1]-y>=r)//buzhuan
                {
                    cout<<b<<' ';
                }
                else//zhuan
                {
                    r-=rmd-y;
                    int lm=query(1,id-1);
                    int ld=lower_bound(x+1, x+1+n, rmd-r)-x;
                    if(lm<=b)
                    {
                        cout<<b+s[id-1]-s[ld-1]<<' ';
                    }
                    else
                    {
                        int lmd=lower_bound(a+1, a+id-1, lm)-a;
                        cout<<b+s[id-1]-s[lm]<<' ';
                    }
                }
            }
            }
        }
            printf("\n");
    }
    return 0;
}
