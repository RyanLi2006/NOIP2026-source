#include<bits/stdc++.h>
using namespace std;
using ll=long long;
#define gc getchar
#define pc putchar
ll read()
{
    char ch=gc();
    ll x=0;
    for(;ch<'0'||ch>'9';ch=gc());
    for(;ch>='0'&&ch<='9';ch=gc()) x=x*10+ch-'0';
    return x;
}
void write(ll x)
{
    if(x>=10) write(x/10);
    pc(x%10+'0');
}
int c,t;
ll a,b;
ll gcd(ll a,ll b)
{
    if(b==0) return a;
    return gcd(b,a%b);
}
void processA()
{
    write(a*b);
    pc('\n');
    return;
}
void processB()
{
    ll res=LLONG_MAX;
    for(int i=0;i<=10000;i++)
        res=min(res,(a+i)*(b+i)/gcd(a+i,b+i));
    write(res);
    pc('\n');
}
void processC()
{
    if(a>b) swap(a,b);
    ll delta=b-a;
    ll pls=a/delta;
    if(a%delta!=0) pls++;
    ll ans=delta*pls-a;
    write((a+ans)*(b+ans)/gcd(a+ans,b+ans));
    pc('\n');
}
void bruteforce()
{
    ll res=LLONG_MAX;
    int finder=abs(a-b);
    for(int i=0;i<=finder;i++)
        res=min(res,(a+i)*(b+i)/gcd(a+i,b+i));
    write(res);
    pc('\n');
}
void processD()
{
    ll t=gcd(a,b);
    a/=t;
    b/=t;
    ll res=LLONG_MAX;
    int finder=abs(a-b);
    for(int i=0;i<=finder;i++)
    {
        ll tmp=gcd(a+i,b+i);
        if(tmp==a+i||tmp==b+i)
        {
            res=min(res,(a+i)*(b+i)/gcd(a+i,b+i));
            break;
        }
        res=min(res,(a+i)*(b+i)/gcd(a+i,b+i));
    }
    write(res*t);
    pc('\n');
}
void process()
{
    a=read();
    b=read();
    if(c>=10&&c<=12||abs(a-b)==1) processA();
    else if(c>=13&&c<=15) processB();
    else if(c>=16&&c<=18) processC();
    else if(c>=19) processD();
    else bruteforce();
}
int main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    c=read();
    t=read();
    while(t--) process();
    return 0;
}
