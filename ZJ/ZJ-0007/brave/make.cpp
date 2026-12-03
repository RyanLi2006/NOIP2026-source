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
cint T=10,N=1000,Q=1000,X=1e9,V=1e9;
ll TT=1e15;
mt19937_64 mt(chrono::system_clock().now().time_since_epoch().count());
inline int ran(cll l,cll r)
{
    return l+mt()%(r-l+1);
}
int n,q,a[N+1],x[N+1];
map<int,bool>mp;
void make()
{
    n=ran(1,N);
    q=ran(1,Q);
    princh(n,' ');
    princh(q,'\n');
    for(int i=1;i<=n;++i)a[i]=ran(1,V);
    for(int i=1;i<=n;++i)princh(a[i]," \n"[i==n]);
    for(int i=1;i<=n;++i)x[i]=ran(0,(X<<1)-n+1);
    sort(x+1,x+n+1);
    for(int i=1;i<=n;++i)
    {
        x[i]=x[i]+i-1-X;
        princh(x[i]," \n"[i==n]);
    }
    while(q--)
    {
        princh(ran(1,V),' ');
        princh(ran(-X,X),' ');
        princh(ran(1,TT),'\n');
    }
}
int main()
{
    //freopen(".in","r",stdin);
    freopen("brave.in","w",stdout);
    princh(0,' ');
    princh(T,'\n');
    for(int i=1;i<=T;++i)make();
    return 0;
}