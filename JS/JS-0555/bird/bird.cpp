#include<bits/stdc++.h>

using namespace std;

typedef long long ll;

int c, t, n, a[5010];
ll ans, p;

const int mod = 1e9 + 7;
ll qpow(ll a, ll b, int mod)
{
    ll res = 1;
    a %= mod;
    while(b)
    {
        if(b & 1)  res = res *a % mod;
        a = a *a % mod;
        b >>= 1;
    }
    return res;
}


int main()
{
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);
    std::ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cin >> c >> t;
    while(t--)
    {
        cin>> n >> p;
        for(int i =1; i <= n; i++)
        {
            cin >> a[i];
        }

    }

    return 0;
}
