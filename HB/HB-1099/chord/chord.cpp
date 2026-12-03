#include<bits/stdc++.h>
using namespace std;
long long gcd(long long a,long long b)
{
    return b?gcd(b,a%b):a;
}
long long lcm(long long a,long long b)
{
    return a*b/gcd(a,b);
}
int main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    long long c,t;
    cin>>c>>t;
    while(t--)
    {
        long long a,b;
        cin>>a>>b;
        if(a<b)
        {
            swap(a,b);
        }
        long long l=lcm(a,b),c=a/b,p=a-b;
        for(long long i=c;i>=2;i--)
        {
            if(p%(i-1)==0)
            {
                l=min(l,a+(a-i*b/(i-1)));
            }
        }
        cout<<l<<endl;
    }
    return 0;
}
