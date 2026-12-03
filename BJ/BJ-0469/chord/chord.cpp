#include <bits/stdc++.h>
using namespace std;
int c,t;
long long a,b,ans;
long long gcd(long long x,long long y)
{
    if(y==0)
    {
        return x;
    }
    gcd(y,x%y);
}
long long lcm(long long x,long long y)
{
    return x*y/gcd(x,y);
}
int main()
{
    freopen("chord.in",r,stdin);
    freopen("chord.out",w,stdout);
    cin>>c>>t;
    if(c>=10&&c<=12)
    {
        for(int i=1;i<=t;i++)
        {
            cin>>a>>b;
            cout<<a*b;
        }
        return 0;
    }
    if(c>=1&&c<=9)
    {
        while(t--)
        {
            cin>>a>>b;
            if(a>b)
            {
                long long t;
                t=a;
                a=b;
                b=t;
            }
            if(b%a==0)
            {
                cout<<b;
                continue;
            }
            if(b-a==1)
            {
                cout<<a*b;
                continue;
            }
            ans=lcm(a,b);
            for(long long i=1;b+i<=ans;i++)
            {
                ans=min(ans,lcm(a+i,b+i));
            }
            cout<<ans;
        }
    }
    return 0;
}
