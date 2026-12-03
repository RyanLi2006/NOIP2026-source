#include<bits/stdc++.h>
using namespace std;
int C,T;
long long gcd(long long a,long long b)
{
    if (a<b)
    {
        swap(a,b);
    }
    if (b==0)
    {
        return a;
    }
    else
    {
        return gcd(b,a%b);
    }
}
int main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    cin>>C>>T;
    while (T--)
    {
        long long a,b;
        cin>>a>>b;
        if (a>b)
        {
            swap(a,b);
        }
        if (a==b)
        {
            cout<<a<<endl;
            continue;
        }
        long long ans=2e18,c=b-a;
        for (int i=1;1LL*i*i<=c;i++)
        {
            if (c%i==0)
            {
                long long ta=(a-1)/i*i+i,tb=(b-1)/i*i+i;
                ans=min(ans,ta*tb/gcd(ta,tb));
                int t=c/i;
                ta=(a-1)/t*t+t,tb=(b-1)/t*t+t;
                ans=min(ans,ta*tb/gcd(ta,tb));
            }
        }
        cout<<ans<<endl;
    }
    return 0;
}