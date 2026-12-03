#include<bits/stdc++.h>
using namespace std;
int c,t;
long long a,b,x,y;
long long read()
{
    long long sum=0,f=1;
    char c=getchar();
    while(c<'0'||c>'9')
    {
        if(c=='-') f=-1;
        c=getchar();
    }
    while(c>='0'&&c<='9')
        sum=(sum<<3)+(sum<<1)+(c^48),c=getchar();
    return sum*f;
}
long long exgcd(int z,int b)
{
    if(b==0)
    {
        x=1,y=0;
        return a;
    }
    int tmp=x,g=exgcd(b,a%b);
    x=y;
    y=tmp-a/b*y;
    return g;
}
int main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    c=read(),t=read();
    while(t--)
    {
        a=read(),b=read();
        if(abs(a-b)<=10000)
        {
            long long ans=1e18;
            for(int i=0;i<=abs(a-b);i++)
                ans=min(ans,(a+i)/__gcd(a+i,b+i)*(b+i));
            printf("%lld\n",ans);
            continue;
        }
        if(a>b) swap(a,b);
        long long ans=a/__gcd(a,b)*b;
        long long del=b-a;
        for(int i=1;i<=sqrt(del)+1;i++)
            if(del%i==0)
            {
                int tmp=-a+del/i;
                //cout<<i<<endl;
                if(tmp>=0)
                    ans=min(ans,(a+tmp)/__gcd(a+tmp,b+tmp)*(b+tmp));
                tmp=-a+i;
                if(tmp>=0)
                //cout<<i<<endl;
                    ans=min(ans,(a+tmp)/__gcd(a+tmp,b+tmp)*(b+tmp));
            }


        if(-a+1>=0)
        {
            int tmp=-a+1;
            ans=min(ans,(a+tmp)/__gcd(a+tmp,b+tmp)*(b+tmp));
        }
        if(-a+del>=0)
        {
            int tmp=-a+del;
            ans=min(ans,(a+tmp)/__gcd(a+tmp,b+tmp)*(b+tmp));
        }

        for(int i=1;i<=sqrt(del);i++)
            if(del%i==0)
            {
                y=max(0.0,ceil(max(1.0*a*i/del,1.0*b*i/del-1))),x=y+1;
                x*=del,y*=del;
                ans=min(ans,x/__gcd(x,y)*y);
            }
        printf("%lld\n",ans);
    }
    return 0;
}
