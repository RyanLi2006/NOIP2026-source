#include <bits/stdc++.h>
#define int long long
using namespace std;
const int maxn = 5e5+10;
int a[maxn],x[maxn],n,q;
bool vis[maxn];
int read()
{
    int f = 1,k = 0;
    char c = getchar();
    while(c<'0'||c>'9')
    {
        if(c=='-') f = -1;
        c = getchar();
    }
    while(c>='0'&&c<='9')
    {
        k = k*10+c-'0';
        c = getchar();
    }
    return f*k;
}
void write(int x)
{
    if(x<10) putchar(x+'0');
    else {
        write(x/10);
        putchar(x%10+'0');
    }
}
int dfs(int pos,int ti,int at,bool fx,bool ok)
{
    if(pos>n||pos<1||ti<0) return at;
    if(vis[pos])
    {
        if(fx) return dfs(pos+1,ti-(x[pos+1]-x[pos]),at,1,ok);
        else return dfs(pos-1,ti-(x[pos]-x[pos-1]),at,0,ok);
    }
    if(at>=a[pos])
    {
        vis[pos] = 1;
        if(fx) return dfs(pos+1,ti-(x[pos+1]-x[pos]),at+a[pos],1,1);
        else return dfs(pos-1,ti-(x[pos]-x[pos-1]),at+a[pos],0,1);
    }
    else
    {
        if(!ok) return at;
        if(fx) return dfs(pos-1,ti-(x[pos]-x[pos-1]),at,0,0);
        else return dfs(pos+1,ti-(x[pos+1]-x[pos]),at,1,0);
    }
}
signed main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    int c = read(),t = read();
    for(int o = 1;o<=t;o++)
    {
        n = read(),q = read();
        for(int i = 1;i<=n;i++)
            a[i] = read();
        for(int i = 1;i<=n;i++)
            x[i] = read();
        for(int i = 1;i<=q;i++)
        {
            memset(vis,0,sizeof(vis));
            int b = read(),y = read(),r = read();
            int index = lower_bound(x+1,x+1+n,y)-x;
            if(index>n||r-(x[index]-y)<0){
                write(b);
                putchar(' ');
            }
            else 
            {
                write(dfs(index,r-(x[index]-y),b,1,1));
                putchar(' ');
            }
        }
        printf("\n");
    }
    return 0;
}