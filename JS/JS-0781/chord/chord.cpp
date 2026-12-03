#include<bits/stdc++.h>
using namespace std;
struct node
{
    int id,val;
    bool operator <(const node k)const
    {
        return val>k.val;
    }
};
priority_queue<node> q;
long long a,b;
long long solve(long long x)
{
    long long g=__gcd(b-a,a+x);
    long long p1=a+x;
    long long p2=b+x;
    return (p1*p2)/g;
}
int main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int c=0,t=0;
    cin>>c>>t;
    for(int j=1;j<=t;j++)
    {
        scanf("%lld %lld",&a,&b);
        if(a>b)
            swap(a,b);
        if(a==b)
        {
            cout<<a<<"\n";
            continue;
        }
        long long p=b-a;
        long long ans=1e18+10;
        for(int i=1;i*i<=p;i++)
        {
            if(p%i==0)
            {
                long long x=i,y=p/i,k1=a/x,k2=a/y;
                if(x*k1<a)
                {
                    k1++;
                }
                if(y*k2<a)
                {
                    k2++;
                }
                long long ans1=solve(x*k1-a);
                long long ans2=solve(y*k2-a);
                ans=min(ans,min(ans1,ans2));
            }
        }
        cout<<ans<<"\n";
    }
    return 0;
}



