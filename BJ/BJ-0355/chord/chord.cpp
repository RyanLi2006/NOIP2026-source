#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
#define endl '\n'
ll c,t,a,b;

ll gcd(ll a,ll b){return (b==0?a:gcd(b,a%b));}

ll lcm(ll a,ll b){return a/gcd(a,b)*b;}

int main()
{
    ios::sync_with_stdio(0);cin.tie(0);
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin >> c >> t;
    while(t--)
    {
        cin >> a >> b;
        if(a>b)swap(a,b);
        ll ans=1e18;
        if(b-a<=2e6)
        {
            ll ans=1e18;
            for(ll i=0;i<=b-a;i++)ans=min(ans,lcm(a+i,b+i));
            cout << ans << endl;
        }
        else
        {
            for(ll i=b-a;i>=0;i--)
            {
                ans=min(ans,lcm(a+i,b+i));
                if(b-a-i>2e6)break;
            }
            for(ll i=0;i<=2e6;i++)ans=min(ans,lcm(a+i,b+i));
            cout << ans << endl;
        }
    }

    return 0;
}
