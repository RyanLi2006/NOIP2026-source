#include<bits/stdc++.h>
#define int long long
#define mod 998244353
#define inf 1e18
using namespace std;
inline int read()
{
    int c=0,w=1;
    char ch=getchar();
    while(ch>'9'||ch<'0')
    {
        if(ch=='-')w=-1;
        ch=getchar();
    }
    while(ch>='0'&&ch<='9')
    {
        c=(c<<1)+(c<<3)+ch-48;
        ch=getchar();
    }
    return c*w;
}
int qpow(int a,int b,int p)
{
    int ans=1,base=a;
    while(b)
    {
        if(b&1)ans*=base,ans%=p;
        b/=2,base*=base,base%=p;
    }
    return ans%p;
}
int gcd(int a,int b){return b==0?a:gcd(b,a%b);}
int lcm(int a,int b){return a*b/gcd(a,b);}
#define maxn 100010
void part1(int a,int b)
{
    int ans=lcm(a,b);
    for(int i=1;i<=max(a,b);i++)ans=min(ans,lcm(a+i,b+i));
    printf("%lld\n",ans);
}
void solve()
{
    int a=read(),b=read();
    if(a==b){printf("%lld\n",a);return;}
    if(a<b)swap(a,b);
    if(lcm(a,b)==a){printf("%lld\n",a);return;}
    if(a-b==1){printf("%lld\n",a*b);return;}//part2
    int x=a-b;
    bool vis=1;
    for(int i=2;i*i<=x;i++)
        if(x%i==0){vis=0;break;}
    if(vis){printf("%lld\n",x*2);return;}//par3
    if(a<=1000&&b<=1000){part1(a,b);return;}
    int d=a/x+1;
    int ans=min(lcm(a,b),lcm(d*x,(d-1)*x));
    int Min=inf;
    for(int i=2;i*i<=x;i++)
        if(x%i==0)
        {
            if(i>b)Min=min(Min,i);
            if(x/i>b)Min=min(Min,x/i);
        }
    ans=min(ans,a+Min-b);
    printf("%lld\n",ans);
}
signed main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int C=read(),T=read();
    while(T--)solve();
    return 0;
}
