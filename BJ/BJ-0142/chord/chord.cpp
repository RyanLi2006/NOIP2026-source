#include <bits/stdc++.h>

using namespace std;
typedef long long ll;

ll GCD(ll a,ll b)
{
    if(b == 0)
        return a;
    return GCD(b,a % b);
}

ll LCM(ll a,ll b)
{
    return a * b / GCD(a,b);
}

ll a,b;
int c,T;

ll GetX(ll t)
{
    ll k = 0;
    if(b % t == 0) k = b / t;
    else k = b / t + 1;
    return k * t - b;
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(0),cout.tie(0);
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);

    cin >> c >> T;
    while(T--)
    {
        cin >> a >> b;
        if(a == b) { cout << a << '\n'; continue; }
        if(a < b) swap(a,b);
        ll s = a - b;
        ll ans = LCM(a,b);
        for(ll i = 1;i * i <= s;i++)
        {
            if(s % i != 0)
                continue;
            ll t = i; ll x = GetX(t);
            ans = min((__int128)ans,(__int128)(a + x) * (__int128)(b + x) / t);
            t = s / i; x = GetX(t);
            ans = min((__int128)ans,(__int128)(a + x) * (__int128)(b + x) / t);
        }

        cout << ans << '\n';
    }

    return 0;
}