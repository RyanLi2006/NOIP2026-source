#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int main()
{
    ios::sync_with_stdio();
    cin.tie(0);
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int c,t;
    cin >> c >> t;
    while(t--)
    {
        ll a,b;
        cin >> a >> b;
        if(a < b) swap(a,b);
        ll derta = 1ll * (a - b);
        ll minn = a / __gcd(a,b) * b;
        for(ll i = 1; i <= sqrt(derta); i++)
        {
            if(derta % i != 0) continue;
            ll k = derta / i;
            ll u = ceil(1.0 * a / k),v = i;
            minn = min(minn,k * u * (u - v));
        }
        cout << minn << endl;
    }
    return 0;
}
