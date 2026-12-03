#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e6+5;
int c,T;
int n,q;
int a[N],p[N],pre[N];
bool vis[N];
int read()
{
    int x=0,f=1;
    char ch=getchar();
    while(!isdigit(ch))
    {
        if(ch=='-')
            f=-1;
        ch=getchar();
    }
    while(isdigit(ch))
    {
        x=x*10+ch-'0';
        ch=getchar();
    }
    return x*f;
}
signed main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    c=read(),T=read();
    while(T--)
    {
        n=read(),q=read();
        for(int i=1;i<=n;i++)
            a[i]=read();
        for(int i=1;i<=n;i++)
            p[i]=read();
        for(int i=1;i<=q;i++)
        {
            int b,y,r;
            b=read(),y=read(),r=read();
            int pos,pl,pr,sum=0,d=0;
            pos=pl=pr=upper_bound(p+1,p+1+n,y)-(p+1);
            if(a[pos]>b)
            {
                sum+=(pr-y);
                d=(d+1)%2;
                pos--,pl--,pr--;
                sum+=(y-pl);
            }
            if(sum>r)
            {
                printf("%lld ",b);
                continue;
            }
            if(a[pos]>b&&d==1)
            {
                printf("%lld ",b);
                continue;
            }
            while(sum<r)
            {
                if(d==0)
                {
                    if(pr==n&&vis[n])
                        break;
                    if(pr<n)
                    {

                        sum+=(p[pr+1]-p[pr]);
                        if(a[pr]<=b&&!vis[pr])
                        vis[pr]=1,b+=a[pr++];
                        else
                        {
                            sum+=(p[pr]-p[pl]);
                            d=(d+1)%2;
                        }
                    }
                    if(pr==n&&!vis[n])
                    {
                        if(b>=a[n])
                        {
                            b+=a[n];
                            break;
                        }
                        else
                        {
                            sum+=(p[pr]-p[pl]);
                            d=(d+1)%2;
                        }
                    }
                }
                if(d==1)
                {
                    if(pl==1&&vis[pl])
                        break;
                    if(pl>1)
                    {
                        sum+=(p[pl]-p[pl-1]);
                        if(a[pl]<=b&&!vis[pl])
                            vis[pl]=1,b+=a[pl--];
                        else
                        {
                            sum+=(p[pr]-p[pl]);
                            d=(d+1)%2;
                        }
                    }
                    if(pr==1&&!vis[1])
                    {
                        if(b>=a[1])
                        {
                            b+=a[1];
                            break;
                        }
                        else
                        {
                            sum+=(p[pr]-p[pl]);
                            d=(d+1)%2;
                        }
                    }
                }
            }
            printf("%lld ",b);
        }
        printf("\n");
    }
    return 0;
}
