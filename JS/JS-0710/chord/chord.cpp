#include <bits/stdc++.h>
using namespace std;

typedef long long ll;

ll gcd(ll m,ll n)
{
    ll c=m%n;
    while(c)
    {
        m=n;
        n=c;
        c=m%n;
    }
    return n;
}

ll lcm(ll a,ll b){return a*b/gcd(a,b);}

int main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);

    ios::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);

    int c,T;
    cin>>c>>T;
    while(T--)
    {
        ll a,b,ans;
        cin>>a>>b;

        ans=lcm(a,b);
        // cerr<<ans<<'\n';

        if(a==b) {cout<<a<<'\n'; continue;}
        if(a<b) swap(a,b);
        ll t0=a-b;
        for(int i=1;1ll*i*i<=t0;i++)
            if(t0%i==0)
            {
                ll t1=i,t2=t0/i;
                ll x1=t1-a%t1,x2=t2-a%t2;
                ans=min(ans,lcm(a+x1,b+x1));
                ans=min(ans,lcm(a+x2,b+x2));
            }
        cout<<ans<<'\n';
    }

    return 0;
}