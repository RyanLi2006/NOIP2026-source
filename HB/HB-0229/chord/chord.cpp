#include<bits/stdc++.h>
using namespace std;
long long gcd(long long a,long long b)
{
    return (a==0?b:gcd(b%a,a));
}
int main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    int C,T;
    cin>>C>>T;
    while(T--)
    {
        long long n,m;
        cin>>n>>m;
        if(n==m)
        {
            cout<<n<<"\n";
            continue;
        }
        if(n>m)
        {
            swap(n,m);
        }
        long long c=m-n;
        vector<long long> ys;
        ys.reserve(10000);
        for(long long i=1;i*i<=c;i++)
        {
            if(c%i==0)
            {
                ys.push_back(i);
                if(i!=c/i)
                {
                    ys.push_back(c/i);
                }
            }
        }
        long long ans=n*m/gcd(n,m),tn,tm;
        for(long long p:ys)
        {
            tn=((n-1)/p+1)*p;
            tm=tn+c;
            // cout<<tn<<" "<<tm<<"\n";
            ans=min(ans,tn*tm/gcd(tn,tm));
        }
        cout<<ans<<"\n";
    }
    return 0;
}