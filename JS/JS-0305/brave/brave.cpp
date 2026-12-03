#include<bits/stdc++.h>
using namespace std;
using ll=long long;
#define gc getchar
#define pc putchar
ll read()
{
    char ch=gc();
    ll x=0,f=1;
    for(;ch<'0'||ch>'9';ch=gc()) if(ch=='-') f=-1;
    for(;ch>='0'&&ch<='9';ch=gc()) x=x*10+ch-'0';
    return x*f;
}
void write(ll x)
{
    if(x>=10) write(x/10);
    pc(x%10+'0');
}
void wr(ll x)
{
    if(x<0) pc('-');
    write(abs(x));
}
const int N=5e5+5,inf=0x3f3f3f3f;
int c,t,n,q;
ll a[N],x[N],b,y,r;
bool defeat[N];
void process2()
{

    memset(defeat,0,(n+4)*sizeof(bool));
    b=read();y=read();r=read();
    int rest=n;
    int turn=1;
    int fail=0;
    int pos=upper_bound(x,x+n+1,y)-x-1;
    r-=x[pos+1]-y;
    if(r<0||pos==n)
    {
        write(b);
        pc(' ');
        return;
    }
    y=pos+1;
    ++pos;
    if(b>=a[pos])
    {
        b+=a[pos];
        rest--;
        defeat[pos]=true;
    }
    else
    {
        ++fail;
        turn=-turn;
    }
    while(r>=0&&rest&&fail<2)
    {
        if(turn==-1&&y<=1) break;
        if(turn==1&&y>=n) break;
        if(fail>=2) break;
        if(rest<=0) break;
        if(turn==1)
        {
            r-=x[y+1]-x[y];
            if(r<0) break;
            if(defeat[y+1])
            {
                y++;
                continue;
            }
            if(b>=a[y+1])
            {
                defeat[y+1]=true;
                b+=a[y+1];
                y++;
                fail=0;
                rest--;
            }
            else
            {
                y++;
                fail++;
                turn=-turn;
            }
        }
        else
        {
            r-=x[y]-x[y-1];
            if(r<0) break;
            if(defeat[y-1])
            {
                y--;
                continue;
            }
            if(b>=a[y-1])
            {
                defeat[y-1]=true;
                b+=a[y-1];
                y--;
                fail=0;
                rest--;
            }
            else
            {
                y--;
                fail++;
                turn=-turn;
            }
        }
    }
    write(b);
    pc(' ');
}
void process()
{
    n=read();
    q=read();
    for(int i=1;i<=n;i++) a[i]=read();
    for(int i=1;i<=n;i++) x[i]=read();
    x[0]=LLONG_MIN/2;
    for(int i=1;i<=q;i++) process2();
    pc('\n');
    return;
}
int main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    c=read();
    t=read();
    while(t--) process();
    return 0;
}
