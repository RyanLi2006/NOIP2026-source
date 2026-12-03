#include <bits/stdc++.h>
using namespace std;
#define int long long
const int inf=1e18;
int cid,tc,a,b,ans;
inline void cmin(int &a,int b){a=min(a,b);}
inline void cmax(int &a,int b){a=max(a,b);}
inline int read()
{
    int x=0,f=1;char ch=getchar();
    while(ch<'0' || ch>'9')
    {
        if(ch=='-')f=-f;
        ch=getchar();
    }
    while(ch>='0' && ch<='9')x=x*10+ch-'0',ch=getchar();
    return x*f;
}
inline void sol(int d)
{
    int x=a%d;if(x!=0)x=d-x;
    cmin(ans,(a+x)/d*(b+x));
}
signed main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cid=read();tc=read();
    while(tc--)
    {
        a=read();b=read();ans=inf;
        if(a==b){printf("%lld\n",a);continue;}
        int m=abs(a-b);
        for(int i=1;i*i<=m;i++)
        {
            if(m%i)continue;
            sol(i);sol(m/i);
        }
        printf("%lld\n",ans);
    }
    return 0;
}
