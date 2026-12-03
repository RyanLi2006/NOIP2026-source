#include<bits/stdc++.h>
using namespace std;
int main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    int c,t;
    cin>>c>>t;
    while(t--)
    {
        long long a,b;
        cin>>a>>b;
        long long ans=1ll*a*b/__gcd(a,b);
        long long c=abs(b-a);
        for(long long i=1;1ll*i*i<=c;i++)
        {
            if(c%i==0)
            {
                long long na=((a-1)/i+1)*i;
                long long x=na-a;
                ans=min(ans,1ll*(a+x)*(b+x)/__gcd(a+x,b+x));
                if(i*i!=c)
                {
                    long long j=c/i;
                    na=((a-1)/j+1)*j;
                    x=na-a;
                    ans=min(ans,1ll*(a+x)*(b+x)/__gcd(a+x,b+x));
                }
            }
        }
        cout<<ans<<"\n";
    }
    return 0;
}
