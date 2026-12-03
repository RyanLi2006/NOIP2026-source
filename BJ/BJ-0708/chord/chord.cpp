#include<iostream>
#define int long long
using namespace std;
long long gcd(long long a,long long b)
{
    if(a==0)
    {
        return b;
    }
    else
    {
        return gcd(b%a,a);
    }
}
signed main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int c,t;
    cin>>c>>t;
    while(t--)
    {
        long long a,b;
        cin>>a>>b;
        long long d=a-b;
        if(d<0)
        {
            d=0-d;
        }
        if(a>b)
        {
            swap(a,b);
        }
        if(d==0)
        {
            cout<<a<<'\n';
            continue;
        }
        if(d<a)
        {
            long long g=gcd(a,b);
            long long ans=1LL*g*(a/g)*(b/g);
            long long tp=(a/d+1LL)*d-a;
            a+=tp,b+=tp;
            g=gcd(a,b);
            ans=min(ans,1LL*g*(a/g)*(b/g));
            cout<<ans<<'\n';
        }
        else if(d>=a)
        {
            long long g=gcd(a,b);
            long long tmp=d/a;
            long long l=1LL,r=tmp,ans=1LL*g*(a/g)*(b/g);
            while(l<=r)
            {
                long long k=(l+r)/2;
                if((long long)(d-1LL*k*a)/k>0&&(d-1LL*k*a)/k*k==(d-1LL*k*a))
                {
                    ans=min(ans,(long long)(b+(d-1LL*k*a)/k));
                    l=k+1LL;
                }
                else
                {
                    r=k-1LL;
                }
            }
            cout<<ans<<'\n';
        }
    }
    return 0;
}
