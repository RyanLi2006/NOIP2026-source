#include <iostream>
#include <vector>
#include <map>
using namespace std;

typedef long long ll;
const ll N = 1e5;
const ll M = 10;
const ll P = 1e9 + 7;

struct Node
{
    vector<ll> val;

    bool operator < (const Node &b) const
    {
        for (ll i = 1; i < 10; ++i)
        {
            if (val[i] < b.val[i])
            {
                return true;
            }

            if (val[i] > b.val[i])
            {
                return false;
            }
        }

        return false;
    }
} a;

ll n, p, ans;
map<Node, bool> states;

ll power(ll x, ll y)
{
    ll res = 1 % P;
    x = x % P;
    while (y)
    {
        if (y & 1) res = res * x % P;
        x = x * x % P;
        y >>= 1;
    }
    return res;
}

void dfs(Node u)
{
    ll s = 0;
    for (ll i = 1; i <= n; ++i)
    {
        s += u.val[i];
    }

    ans = (ans + power(p, s)) % P;

    for (ll l = 1; l <= n; ++l)
    {
        for (ll r = l; r <= n; ++r)
        {
            for (ll q = l; q <= r; ++q)
            {
                Node v = u;
                for (ll i = l; i <= r; ++i)
                {
                    v.val[i] = q;
                }

                if (!states[v])
                {
                    states[v] = true;
                    dfs(v);
                }
            }
        }
    }
}

int main()
{
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);

    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);

    ll c, T;
    cin >> c >> T;

    a.val.resize(10);
    while (T--)
    {
        cin >> n >> p;
        for (ll i = 1; i <= n; ++i) cin >> a.val[i];

        ans = 0;
        states.clear();
        states[a] = true;

        dfs(a);
        cout << ans << endl;
    }

    return 0;
}