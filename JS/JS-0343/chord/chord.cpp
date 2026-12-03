#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t,a,b,x,p[200010];
int ans(int m,int n)
{
    if(!m)return n;
    return ans(n%m,m);
}
signed main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    scanf("%lld%lld",&c,&t);
    while(t--)
    {
        scanf("%lld%lld",&a,&b);
        if(a==b)
        {
            printf("%lld\n",a);
            continue;
        }
        if(a>b)swap(a,b);
        x=b-a;
        if(x<=a)
        {
            int y=0;
            if(a%x)y=x-a%x;
            a+=y;
            b+=y;
            printf("%lld\n",a*b/ans(a,b));
        }
        else
        {
            int cnt=0,s=1;
            for(int i=1;i*i<=x;i++)
                if(x%i==0)p[++cnt]=i;
            for(int i=cnt+1;i<=cnt*2;i++)
                p[i]=x/p[cnt*2+1-i];
            while(a>p[s]&&s<cnt*2)s++;
            int y=p[s]-a;
            a+=y;
            b+=y;
            printf("%lld\n",a*b/ans(a,b));
        }
    }
    return 0;
}
