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
mt19937 mt(chrono::system_clock().now().time_since_epoch().count());
inline int ran(cint l,cint r)
{
    return l+mt()%(r-l+1);
}
int main()
{
    //freopen(".in","r",stdin);
    freopen("chord.in","w",stdout);
    princh(0,' ');
    princh(100,'\n');
    for(int i=1;i<=100;++i)
    {
        princh(ran(1,1e9),' ');
        princh(ran(1,1e9),'\n');
    }
    return 0;
}