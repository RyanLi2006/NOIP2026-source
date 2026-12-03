#include<bits/stdc++.h>
using namespace std;
using ll=long long;
int main()
{
    assert(freopen("chord.in","r",stdin));
    assert(freopen("chord.out","w",stdout));
    cin.tie(nullptr)->sync_with_stdio(0);
    int c,t;
    cin>>c>>t;
    auto lcm=[&](ll x,ll y)->ll
    {
        return x/__gcd(x,y)*y;
    };
    while(t--)
    {
        ll a,b;
        cin>>a>>b;
        ll ans=lcm(a,b);
        ll d=abs(a-b);
        if(d)
        {
            vector<ll> divs;
            divs.reserve(sqrt(d));
            for(int i=1;i<=sqrt(d);i++)
            {
                if(d%i==0)
                {
                    divs.push_back(i);
                    divs.push_back(d/i);
                }
            }
            auto check=[&](ll d)
            {
                ll _a=((a-1)/d+1)*d;
                ll xa=_a-a;
                ll _b=((b-1)/d+1)*d;
                ll xb=_b-b;
                // assert(xa==xb);
                if(xa==xb)ans=min(ans,lcm(_a,_b));
            };
            for(ll _d:divs)check(_d);
        }
        cout<<ans<<'\n';
    }
    return 0;
}