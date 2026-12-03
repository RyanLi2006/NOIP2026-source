#include<bits/stdc++.h>
#define int long long
using namespace std;
const int maxn=5e5+5;
int c,t;
int a[maxn],aa[maxn],x[maxn];
bool vis[maxn];
int read()
{
    int k=0,f=1;
    char c=getchar();
    while(c<'0'||c>'9')
    {
        if(c=='-')f=-1;
        c=getchar();
    }
    while(c>='0'&&c<='9')
    {
        k=k*10+(c-'0');
        c=getchar();
    }
    return k*f;
}
void write(int x)
{
    if(x<0)
    {
        putchar('-');
        x=-x;
    }
    if(x<10)
    {
        putchar(x+'0');
    }
    else{
        write(x/10);
        x%=10;
        write(x);
    }
}
signed main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    c=read();t=read();
    while(t--)
    {
        int n=read(),q=read();
        for(int i=1;i<=n;i++)
        {
            a[i]=read();
        }
        for(int i=1;i<=n;i++)
        {
            x[i]=read();
            aa[x[i]]=a[i];
            vis[x[i]]=true;
        }
        while(q--)
        {
            int b=read(),y=read(),r=read();
            int yy=y;
            if(y>x[n]||y+r<x[1])
            {
                write(b);
                putchar(' ');
            }
            else if(y<x[1])
            {
                for(int i=1;i<=n;i++)
                {
                    if(x[i]-y<=r&&a[i]<=b)b+=a[i];
                    else{
                        write(b);
                        putchar(' ');
                        break;
                    }
                }
            }
            else{
                int t=1;
                while(r>0)
                {
                    y+=t;
                    if((t==1&&y>x[n])||(t==-1&&y<x[1])||(t==1&&y==yy))break;
                    if(vis[y])
                    {
                        if(aa[y]<=b)
                        {
                            vis[y]=false;
                            b+=aa[y];
                        }
                        else{
                            t=t*(-1);
                        }
                    }
                    r--;
                }
                write(b);
                putchar(' ');
                for(int i=1;i<=n;i++)
                {
                    vis[x[i]]=true;
                }
            }
        }
        putchar('\n');
    }
    return 0;
}

