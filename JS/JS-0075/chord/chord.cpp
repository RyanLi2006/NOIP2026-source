#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll c,t,a,b,d,ans;
ll check(ll i) 
{
    ll x = (a % i) ? (i - a % i) : 0;
    return (a + x) * (b + x) / i;
}
int main() 
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0),cout.tie(0);
    cin >> c >> t;
    while (t--) 
    {
        cin >> a >> b;
        if (a == b) 
        {
            cout << a << '\n';
            continue;
        }
        d = abs(a - b),ans = a * b;
        for (ll i = 1; i * i <= d; i++) 
            if (!(d % i)) 
                ans = min(ans,min(check(i),check(d / i)));
        cout << ans << '\n';
    }
    return 0;
}