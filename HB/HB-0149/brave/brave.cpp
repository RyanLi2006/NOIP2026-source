#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e5+5;
int _,t,n,q,a[N],x[N],b,y,r,book[N],le,ri,maxn,sum;
int read();
int lef()
{
	int f=1;
    for(int i=le;i>=1;i--)
    {
        if(book[i])
            continue;
        r-=y-x[i];
        if(r<0)
            break;
        y=x[i];
        le=i;
        if(b>=a[i])
            {b+=a[i];book[i]=1;f=0;}
        else
            return f;
    }
    return 1;
}
void righ(int s)
{
    for(int i=s;i<=n;i++)
    {
        if(book[i])
            continue;
        r-=x[i]-y;
        if(r<0)
            break;
        y=x[i];
        if(b>=a[i])
            {b+=a[i];book[i]=1;}
        else
        {
            if(lef())
                break;
            i--;
        }
    }
    return ;
}
signed main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    _=read();t=read();
    while(t--)
    {
        n=read();q=read();maxn=0;
        for(int i=1;i<=n;i++)
            {a[i]=read();sum+=a[i];}
        for(int i=1;i<=n;i++)
            {x[i]=read();maxn=max(maxn,x[i]);}
        while(q--)
        {
            b=read();y=read();r=read();
            memset(book,0,sizeof(book));
            int s;
            for(s=1;s<=n;s++)
                if(x[s]>y)
                    break;
            if(s>n)
            {
                printf("%lld ",b);
                continue;
            }
            le=s-1;
            righ(s);
            printf("%lld ",b);
        }
        printf("\n");
    }
    
    return 0;
}

int read()
{
    int x=0,f=1;char c=getchar();
    while(c>'9'||c<'0'){if(c=='-'){f=-1;}c=getchar();}
    while(c>='0'&&c<='9'){x=x*10+c-'0';c=getchar();}
    return x*f;
}
