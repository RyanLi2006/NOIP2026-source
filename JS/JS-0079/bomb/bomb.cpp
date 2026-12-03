#include<bits/stdc++.h>
using namespace std;
#define int long long
inline int read()
{
    int x=0,f=1;
    char c=getchar();
    while(c<'0'||c>'9')
    {
        if(c=='-')
            f=-1;
        c=getchar();
    }
    while(c>='0'&&c<='9')
        x=(x<<3)+(x<<1)+(c^48),c=getchar();
    return x*f;
}
void cmin(int &x,int y)
{
    x=min(x,y);
}
void cmax(int &x,int y)
{
    x=max(x,y);
}
void write(int x)
{
    if(x<0)
        putchar('-'),x=-x;
    if(x>9)
        write(x/10);
    putchar('0'+x%10);
}
const int N=2e5+5,M=1e6+5;
int sub,n,q,a[N],b[N],lf[N],rf[N];
vector<int> v[N];
struct node
{
    int x,y,id;
}qu[M];
bool operator <(node &aa,node &bb)
{
    if(aa.x==bb.x)
        return aa.y<bb.y;
    return aa.x<bb.x;
}
int calc(int l,int r,int lm,int rm)
{
    int ans=0,cur=0;
    ans=lf[r-1]-lf[l];cur=rf[r-1]-rf[l];
    ans+=min(a[l]+lm,b[l])+min(a[r]+rm+a[r-1],b[r]);
    cur+=min(a[l]+lm+a[l+1],b[l])+min(a[r]+rm,b[r]);
    return min(cur,ans);
}
signed main()
{
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    sub=read();int tc=read();
    while(tc--)
    {
        n=read(),q=read();
        for(int i=1;i<=n;i++)
            a[i]=read(),b[i]=read();
        for(int i=2;i<n;i++)
        {
            lf[i]=min(b[i],a[i-1]+a[i])+lf[i-1];
            rf[i]=min(b[i],a[i+1]+a[i])+rf[i-1];
        }
        for(int i=1,x,y;i<n;i++)
        {
            x=read(),y=read();
            v[x].push_back(y);
            v[y].push_back(x);
        }
        while(q--)
        {
            int x=read(),y=read();
            if(x>=n)
                puts("0");
            else
                write(min(calc(1,n-x-1,0,a[n-x]),calc(x+2,n,a[x+1],0))),puts("");
        }
    }
    return 0;
}
