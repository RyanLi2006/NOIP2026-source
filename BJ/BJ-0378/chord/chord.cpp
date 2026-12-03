#include <bits/stdc++.h>
using namespace std;

long long c,t,a,b;

long long gcd(long long x,long long y)
{
    if(y<=0)
    {
        return x;
    }
    else if(y<=1)
    {
        return 1;
    }
    long long z=x%y;
    long long tmp=gcd(max(y,z),min(y,z));
    return tmp;
}

long long lcm(long long x,long long y)
{
    return x*y/gcd(x,y);
}

int main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>c>>t;
    for(int counter=0;counter<t;counter++)
    {
        long long ans=0;
        cin>>a>>b;
        if(max(a,b)-min(a,b)<=1)
        {
            ans=lcm(max(a,b),min(a,b));
        }
        else if(max(a,b)-min(a,b)>=min(a,b))
        {
            long long i=0;
            while(max(a+i,b+i)%min(a+i,b+i)!=0)
            {
                i++;
            }
            ans=max(a+i,b+i);
        }else
        {
            long long i=0;
            ans=lcm(max(a+i,b+i),min(a+i,b+i));
            while(min(a+i,b+i)<max(a,b))
            {
                ans=max(ans,lcm(max(a+i,b+i),min(a+i,b+i)));
                i++;
            }
        }
        cout<<ans<<endl;
    }
    return 0;
}
