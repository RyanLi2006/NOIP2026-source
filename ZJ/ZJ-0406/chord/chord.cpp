#include <bits/stdc++.h>
using namespace std;
#define int long long
inline int read()
{
    int t=0,f=1;
    char ch=getchar();
    while(!isdigit(ch))
    {
        if(ch=='-')
            f=-1;
        ch=getchar();
    }
    while(isdigit(ch))
    {
        t=t*10+ch-'0';
        ch=getchar();
    }
    return t*f;
}
int c,t;
int a,b;
int ans;
int x[100000];
int cnt=0;
signed main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    c=read(),t=read();
    while(t--)
    {
        a=read(),b=read();
        if(a>b)
        {
            int tmp=b;
            b=a;
            a=tmp;
        }
        if(a==b)
        {
            printf("%lld\n",a);
            continue;
        }
        int c=b-a;
        if(a<=c)
        {
            cnt=0;
            for(int i=1;i*i<=c;++i)
            {
                if(c%i==0)
                {
                    x[++cnt]=i;
                    x[++cnt]=c/i;
                }
            }
            sort(x+1,x+cnt+1);
            for(int i=1;i<=cnt;++i)
            {
                if(x[i]>=a)
                {
                    a=x[i];
                    break;
                }
            }
            b=a+c;
            ans=b/__gcd(a,b)*a;
            printf("%lld\n",ans);
        }
        else
        {
            int mul=0;
            int p=a%c;
            int q=a/c;
            if(!p)
            {
                mul=q;
            }
            else
            {
                mul=q+1;
            }
            int d=mul/__gcd(mul,mul+1)*(mul+1);
            ans=d*c;
            printf("%lld\n",ans);
        }
    }
    return 0;
}