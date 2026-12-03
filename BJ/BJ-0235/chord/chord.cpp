#include <iostream>
#include <cstring>
#include <cstdio>
#include <algorithm>
using namespace std;
long long p[200010];
long long gcd(long long x,long long y)
{
    while(y!=0)
    {
        long long t=y;
        y=x%y;
        x=t;
    }
    return x;
}
int main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int c,t;
    cin>>c>>t;
    while(t--)
    {
        int cur=0;
        long long x,y;
        cin>>x>>y;
        if(x>y)swap(x,y);
        long long k=y-x;
        if(k==0)
        {
            cout<<x<<endl;
            continue;
        }
        for(int i=1;i*i<=k;i++)
        {
            if(k%i==0)
            {
                if(i*i==k)
                {
                    p[++cur]=i;
                    continue;
                }
                p[++cur]=i;
                p[++cur]=k/i;
            }
        }
        long long ans=2e18;
        sort(p+1,p+cur+1);
        for(int i=1;i<=cur;i++)
        {
            long long q=x%p[i],r=x;
            if(q!=0)r+=p[i]-q;
            long long v=gcd(r,r+k);
            ans=min(ans,(r/v)*((r+k)/v)*v);
            //cout<<r<<' '<<v<<' '<<p[i]<<endl;
        }
        cout<<ans<<endl;
    }
}