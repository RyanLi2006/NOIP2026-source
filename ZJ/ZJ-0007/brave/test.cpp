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
int t;
int main()
{
    //freopen(".in","r",stdin);
    //freopen(".out","w",stdout);
    system("g++ make.cpp -o m -O2");
    system("g++ brave.cpp -o a -O2");
    system("g++ brute.cpp -o b -O2");
    again:
    printf("#%d:\n",++t);
    system("./m");
    system("./a");
    system("./b");
    if(system("diff -Z brave.out brute.out"))
    {
        puts("WA");
        return 0;
    }
    puts("AC");
    goto again;
}