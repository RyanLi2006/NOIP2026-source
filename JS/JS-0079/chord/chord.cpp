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
int gc(int x,int y,int d)
{
    int u=(y/d+1)*d-y;
    return (y+u)/d*(x+u);
}
int calc(int x,int y,int d)
{
    if(!d)
        return x;
    int up=sqrt(d),ans=x/__gcd(x,y)*y;
    for(int i=1,u;i<=up;i++)
    {
        if(d%i)
            continue;
        cmin(ans,gc(x,y,i));
        cmin(ans,gc(x,y,d/i));
    }
    return ans;
}
signed main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int sub=read(),tc=read();
    while(tc--)
    {
        int x=read(),y=read(),d=llabs(x-y);
        write(calc(x,y,d));puts("");
    }
    return 0;
}
