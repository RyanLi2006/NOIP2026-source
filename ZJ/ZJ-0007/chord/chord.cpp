#include<bits/stdc++.h>
#define cint const int
#define uint unsigned int
#define ll long long
#define cll const long long
#define ull unsigned long long
using namespace std;
inline ll read()
{
    ll x=0;
    bool zf=0;
    char ch=getchar();
    while(ch<'0'||ch>'9')
    {
        if(ch=='-')zf^=1;
        ch=getchar();
    }
    while(ch>='0'&&ch<='9')
    {
        x=(x<<1)+(x<<3)+(ch^'0');
        ch=getchar();
    }
    return (zf?-x:x);
}
inline void print(ll x)
{
    if(x<0)
    {
        putchar('-');
        print(-x);
        return;
    }
    if(x==0)
    {
        putchar('0');
        return;
    }
    char buf[20];
    int len=0;
    while(x)
    {
        buf[len++]=x%10+'0';
        x/=10;
    }
    while(len--)putchar(buf[len]);
}
inline void princh(cll x,const char ch)
{
    print(x);
    putchar(ch);
}
inline int gcd(int x,int y)
{
    while(y)
    {
        x%=y;
        swap(x,y);
    }
    return x;
}
inline ll lcm(cint x,cint y)
{
    return 1ll*x*y/gcd(x,y);
}
ll ans;
int a,b;
vector<int>d;
inline void calc(cint x)
{
    if(a%x==0)return;
    cint d=x-a%x;
    ans=min(ans,1ll*(a+d)*(b+d)/x);
}
void solve()
{
    a=read();
    b=read();
    if(b>a)swap(a,b);
    ans=lcm(a,b);
    d.clear();
    for(int i=1;i*i<=a-b;++i)
    {
        if((a-b)%i==0)
        {
            d.push_back(i);
            d.push_back((a-b)/i);
        }
    }
    for(int x:d)calc(x);
    princh(ans,'\n');
}
int main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    read();
    int T=read();
    while(T--)solve();
    return 0;
}