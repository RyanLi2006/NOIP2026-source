#include<bits/stdc++.h>
using namespace std;

int C,T;

long long gcd(long long a,long long b)
{
    return b==0?a:gcd(b,a%b);
}
int main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    cin>>C>>T;
    long long x,y;
    while(T--)
    {
        cin>>x>>y;
        long long ans=x*y/gcd(x,y),d=abs(x-y),t,g;
        for(int i=1;1ll*i*i<=d;i++)
        {
            if(d%i==0)
            {
                g=i;
                t=(g-x%g)%g;
                ans=min(ans,(x+t)*(y+t)/gcd(x+t,y+t));

                g=d/i;
                t=(g-x%g)%g;
                ans=min(ans,(x+t)*(y+t)/gcd(x+t,y+t));
            }
        }
        cout<<ans<<endl;
    }

    return 0;
}
