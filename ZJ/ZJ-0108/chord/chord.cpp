#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 1e5 + 5;
#define endl '\n'

ll n, m;
int L;
vector<pair<int, int>> v;
ll res;

void dfs(int x, ll val)
{
    if (x == L)
    {
        ll t = (n + val - 1) / val * val;
        ll d = t - n;
        res = min(res, 1ll * (n + d) * (m + d) / __gcd(n + d, m + d));
        return;
    }
    ll now = 1;
    for (int i = 0; i <= v[x].second; i++)
    {
        dfs(x + 1, val * now);
        now *= v[x].first;
    }
}

void Main()
{
    cin >> n >> m;
    if (n < m)
        swap(n, m);
    if (n == m)
        return cout << n << endl, void();
    res = 1ll * n * m / __gcd(n, m);
    ll t = n - m;
    v.clear();
    for (int i = 2; i * i <= t; i++)
    {
        int cnt = 0;
        while (t % i == 0)
        {
            ++cnt;
            t /= i;
        }
        if (cnt)
            v.emplace_back(i, cnt);
    }
    if (t != 1)
        v.emplace_back(t, 1);
    L = (int)v.size();
    dfs(0, 1);
    cout << res << endl;
}

signed main()
{
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    int TaskID = 0, TaskCnt = 1;
    cin >> TaskID >> TaskCnt;
    while (TaskCnt--)
        Main();

    return 0;
}