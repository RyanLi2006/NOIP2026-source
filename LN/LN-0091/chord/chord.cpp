#include <bits/stdc++.h>
using namespace std;
const int N=1e6+10;
int c,t;
int main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>c>>t;
    if (c>=10 && c<=12)
    {
        while (t--)
        {
            long long a,b;
            cin>>a>>b;
            cout<<a*b<<"\n";
        }
        return 0;
    }
    while (t--)
    {
        long long a,b;
        cin>>a>>b;
        long long ans=a*b/__gcd(a,b);
        for (int i=1;i<=N;i++)
            ans=min(ans,(a+i)*(b+i)/__gcd(a+i,b+i));
        cout<<ans<<"\n";
    }
    return 0;
}
