#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e3+5,mod=1e9+7;
int c,T;
int n,p,a[N];
int read()
{
    int x=0,f=1;
    char ch=getchar();
    while(!isdigit(ch))
    {
        if(ch=='-')
            f=-1;
        ch=getchar();
    }
    while(isdigit(ch))
    {
        x=x*10+ch-'0';
        ch=getchar();
    }
    return x*f;
}
int qpow(int a,int b)
{
    int ans=1;
    while(b)
    {
        if(b&1)
            ans*=a%mod;
        a*=a%mod;
        b>>=1;
    }
    return ans;
}
signed main()
{
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    c=read(),T=read();
    while(T--)
    {
        n=read(),p=read();
        if(n==1)
        {
            a[1]=read();
            if(a[1]==1)
                printf("%lld\n",p);
            else
                printf("%lld\n",p%mod+qpow(p,a[1])%mod);
        }
    }
    return 0;
}
