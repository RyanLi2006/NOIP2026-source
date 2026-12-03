#include<bits/stdc++.h>
using namespace std;
long long gcd(long long a,long long b)
{
    if (b==0) return a;
    return gcd(b,a%b);
}
int main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int c,t;
    cin>>c>>t;
    while (t--)
    {
        long long a,b;
        cin>>a>>b;
        if (a>b) swap(a,b);
        if (b%a==0) cout<<b<<"\n";
        else
        {
            long long ans=a/gcd(a,b)*b;
            for (long long k1=1;k1*k1<=b-a;k1++)
            {
                if ((b-a)%k1!=0) continue;
                long long x=((k1-a)%k1+k1)%k1;
                ans=min(ans,(a+x)/k1*(b+x));
                long long k2=(b-a)/k1;
                x=((k2-a)%k2+k2)%k2;
                ans=min(ans,(a+x)/k2*(b+x));
            }
            cout<<ans<<"\n";
        }
    }
    return 0;
}
