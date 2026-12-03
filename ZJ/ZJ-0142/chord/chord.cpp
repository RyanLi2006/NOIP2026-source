#include<bits/stdc++.h>
using namespace std;
using ll=long long;
int main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int c,T;cin>>c>>T;
    while(T--)
    {
        int a,b;cin>>a>>b;
        if(a==b) {cout<<a<<"\n";continue;}
        int d=abs(a-b);
        auto check=[&](int f)->ll
        {
            ll pa=(a-1)/f*f+f,pb=(b-1)/f*f+f;
            return pa*pb/__gcd(pa,pb);
        };
        ll ans=1e18;
        for(int i=1;i*i<=d;i++)
            if(d%i==0)
            {
                ans=min(ans,check(i));
                if(i*i!=d) ans=min(ans,check(d/i));
            }
        cout<<ans<<"\n";
    }
}