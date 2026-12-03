#include<bits/stdc++.h>
using namespace std;
long long c,t;
const int MX=1e9+5;
long long a[500005],x[500005],lx[500005];
inline long long read()
{
    long long x=0,f=1;
    char c=getchar();
    while(c<'0'||c>'9')
    {
        if(c=='-') f=-1;
        c=getchar();
    }
    while(c>='0'&&c<='9')
    {
        x=x*10+c-'0';
        c=getchar();
    }
    return x*f;
}
inline void write(long long x)
{
    if(x<0)
    {
        putchar('-');
        x=-x;
    }
    if(x>9) write(x/10);
    putchar(x%10+'0');
}
int main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    c=read();t=read();
    while(t--)
    {
        long long n,q,ap=0,ip=-MX;
        n=read();q=read();
        for(int i=1;i<=n;i++) a[i]=read();
        for(int i=1;i<=n;i++)
        {
            x[i]=read();
            ap=max(ap,x[i]);
            ip=min(ip,x[i]);
        }
        while(q--)
        {
            long long b,y,r;
            b=read();y=read();r=read();
            bool flag=true;
            while(r--)
            {
                if(y>ap||y<ip) break;
                else if(flag==true)
                {
                    y++;
                    for(int i=1;i<=n;i++)
                    {
                        if(x[i]==y)
                        {
                            if(b>=a[x[i]]) b+=a[x[i]];
                            else flag=false;
                        }
                    }
                }
                else if(flag==false)
                {
                    y--;
                    for(int i=1;i<=n;i++)
                    {
                        if(x[i]==y)
                        {
                            if(b>=a[x[i]]) b+=a[x[i]];
                            else flag=true;
                        }
                    }
                }
            }
            write(b);
            putchar(' ');
        }
        putchar('\n');
    }
    return 0;
}
