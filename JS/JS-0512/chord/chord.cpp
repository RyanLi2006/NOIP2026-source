#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

ll gcd(ll x,ll y)
{
    while (y != 0)
	{
	  ll t = x % y;
	  x = y;
	  y = t;
	}
      return x;
}
ll lcm(ll x,ll y)
{
    return x/gcd(x,y)*y;
}
int main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    int c,t;
    cin>>c>>t;
    while(t--)
    {
        ll ans=0;
        if(c>=10 && c<=12)
        {
            ll a,b;
            cin>>a>>b;
            cout<<lcm(a,b)<<"\n";
            continue;
        }
        if(c>=16 && c<=18)
        {
            ll a,b;
            cin>>a>>b;
            if(a>b) swap(a,b);
            ll r=b-a;
            if(a==1)
            {
                cout<<b<<"\n";
                continue;
            }
            if(a%r==0)
            {
                cout<<lcm(a,b)<<"\n";
                continue;
            }
            cout<<lcm((a/r)*r+r,(a/r*r)+r+r)<<"\n";
            continue;
        }
         ll a,b;
        cin>>a>>b;
        if(a>b) swap(a,b);
        ll r=b-a;
        if(a==1)
        {
            cout<<b<<"\n";
            continue;
        }
        if(r==0)
        {
            cout<<a<<"\n";
            continue;
        }
        if(a%r==0)
        {
            cout<<lcm(a,b)<<"\n";
            continue;
        }
        ans=lcm(a,b);
        if(a>r)
        {
            cout<<lcm((a/r)*r+r,(a/r*r)+r+r)<<"\n";
            continue;
        }
        for(int i=a;i<=a+r;i++)
        {
            ans=min(ans,lcm(i,i+r));
        }
        cout<<ans<<"\n";
    }

    return 0;
}