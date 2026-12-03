#include <bits/stdc++.h>
using namespace std;
#define ll long long

int c,t;
ll a,b;

ll gcd(ll x,ll y)
{
    if(x==0) return y;
    return gcd(y%x,x);
}

ll lcm(ll x,ll y)
{
    if(x>y) swap(x,y);
    return x/gcd(x,y)*y;
}

int main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>c>>t;
    while(t--)
    {
        cin>>a>>b;
        if(a==b)
        {
            cout<<a<<"\n";
            continue;
        }
        ll x=a+b,y=abs(a-b),p=x/y;
        ll ans=lcm(a,b),k=0;
        if(x%y) p++;
        while(1)
        {
            ll tmp=p*y;
            if(tmp>a*b) break;
            if(!(tmp-x&1))
            {
                k=tmp-x>>1;
                if(ans>lcm(a+k,b+k)) ans=lcm(a+k,b+k);
                else break;
            }
            p++;
        }
        cout<<ans<<endl;
    }
    return 0;
}
