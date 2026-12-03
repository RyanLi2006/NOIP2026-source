#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int t,c;
ll a,b;
ll gcd(ll a,ll b){return (!b)?a:gcd(b,a%b);}
ll lcm(ll a,ll b){return a/gcd(a,b)*b;}
int main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0),cout.tie(0);
    cin>>c>>t;
    while(t--)
    {
        cin>>a>>b;
        if(a>b)swap(a,b);
        if(a==b){cout<<a<<"\n";continue;}
        ll tb = (((b-1)/(b-a)+1)*(b-a));
        ll ans = min({lcm(a,b),lcm(tb,a-b+tb)});
        for(ll i = 1;i*i<=b-a;i++)if((b-a)%i==0)
        {
            if(i>=a)ans = min(ans,lcm(i,b+i-a));
            if((b-a)/i>=a)ans = min(ans,lcm((b-a)/i,b+((b-a)/i)-a));
        }
        cout<<ans<<"\n";
    }
    return 0;
}

