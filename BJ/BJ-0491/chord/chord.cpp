#include <bits/stdc++.h>
#define F first
#define S second
using namespace std;

typedef long long ll;

int tid;

const int N = 2e5;

ll a, b;

int cur;
pair < ll, int > p[N + 5];

ll ans;

void dfs(int i, ll now)
{
    if (i == cur)
    {
        ll x = (a + now - 1) / now * now;
        ll y = (b + now - 1) / now * now;
        ans = min(ans, x * y / now);
        return;
    }

    ll tmp = 1;
    for (int j = 0 ; j <= p[i + 1].S ; j++)
    {
        dfs(i + 1, now * tmp);
        tmp *= p[i + 1].F;
    }
    return;
}

void solve()
{
    cur = 0;

    cin >> a >> b;

    if (a == b)
    {
        cout << a << '\n';
        return;
    }

    if (a < b) swap(a, b);

    ans = a * b;

    ll c = a - b;
    ll tmp = c;
    for (ll i = 2 ; i * i <= c ; i++)
    {
        if (tmp % i == 0) p[++cur] = {i, 0};
        while (tmp % i == 0)
        {
            p[cur].S++;
            tmp /= i;
        }
    }
    if (tmp != 1) p[++cur] = {tmp, 1};

    dfs(0, 1);

    cout << ans << '\n';
    return;
}

int main()
{
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    int T = 1;
    cin >> tid >> T;
    while (T--)
    {
        solve();
    }
    return 0;
}
