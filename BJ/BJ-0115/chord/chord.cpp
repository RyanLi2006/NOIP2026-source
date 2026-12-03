#include<bits/stdc++.h>
#define ll long long
using namespace std;
const ll inf=1e18;
int c,t;
ll a,b;
int main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0); cin.tie(0); cout.tie(0);
    cin>>c>>t;
    while(t--)
    {
        cin>>a>>b;
        if(a>b) swap(a,b);
        if(a==b)    cout<<b<<'\n';
        else
        {
            ll x=0;
            if(a<b-a)   x=b-2*a;
            else if(a%(b-a)==0) x=0;
            else    x=b-a-a%(b-a);
            ll ans=inf;
           for(ll i=0;i<=sqrt(b);i++)
           {
               ans=min(ans,(a+i)*(b+i)/__gcd(a+i,b+i));
           }
           ans=min(ans,(a+x)*(b+x)/__gcd(a+x,b+x));
            ll k=__gcd(a,b);
            ll A=a/k,B=b/k;
            x=B-A;
            for(ll i=1;i<=sqrt(x);i++)
            {
                if(x%i==0)
                {
                    ll g=i;
                    if(g>a)
                    {
                        g-=a;
                        ans=min(ans,(a+g)*(b+g)/__gcd(a+g,b+g));
                    }
                    g=x/i;
                    if(g>a)
                    {
                        g-=a;
                        ans=min(ans,(a+g)*(b+g)/__gcd(a+g,b+g));
                    }
                }
            }
            // if(A*A>B)
            // {
            //     for(ll i=2;i<=B/A;i++)
            //     {
            //         ll z=(B-i*A)/(i-1);
            //         ll u=(A+z)*k,v=(B+z)*k;
            //         ans=min(ans,u*v/__gcd(u,v));
            //     }
            // }
            if(a*a>b)
            {
                for(ll i=2;i<=b/a;i++)
                {
                    ll z=(b-i*a)/(i-1);
                    ll u=(a+z),v=(b+z);
                    ans=min(ans,u*v/__gcd(u,v));
                }
            }
            cout<<ans<<'\n';
        }
    }
    return 0;
}