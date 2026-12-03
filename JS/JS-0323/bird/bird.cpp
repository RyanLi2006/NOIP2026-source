#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll mod = 1e9+7;
int a[5005];
ll qpow(ll x,ll y)
{
    ll res = 1;
    while(y)
    {
        if (y%2) res = (res*x)%mod;
        y/=2;
        x = x*x%mod;
    }
    return res;
}
int main()
{
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    int c,t;
    cin >> c >> t;
    while(t --)
    {
        int n,p;
        cin >> n >> p;
        for (int i = 1;i <= n;i ++) cin >> a[i];
        if (c)
        {
            ll ans = 0;
            for (int i = n;i <= n*n;i ++)
            {
                ans = (ans+qpow(p,i))%mod;
            }
            cout << ans%mod << '\n';
        }
    }

    return 0;
}
