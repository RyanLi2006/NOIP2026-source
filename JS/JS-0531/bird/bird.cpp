#include <bits/stdc++.h>
using namespace std;
#define int long long
#define SIZE 100000
#define endl "\n"
int n, m, p;
const int mod = 1e9 + 7;
int ans = 0;
int origin[SIZE];
int qpow(int base, int pow)
{
    int ans = 1;
    while (pow)
    {
        if (pow & 1)
        {
            ans = ans * base % mod;
        }
        base = base * base % mod;
        pow >>= 1;
    }
    return ans % mod;
}
bool valid_arr(vector<int> arr)
{
    // Check if the arr is partial-same
    // ! 1-INDEXED, arr[0] is padded with 0
    int ptr = 1;
    int maxn = arr.size();
    vector<pair<int, int>> segrange(SIZE, {0, 0});
    while (ptr < maxn)
    {
        if (segrange[arr[ptr]].first == 0)
        {
            segrange[arr[ptr]] = {ptr, ptr};
        }
        segrange[arr[ptr]].second = ptr;
        ptr++;
    }
    for (int i = 1; i <= n; i++)
    {
        auto pl1 = segrange[i].first, pr1 = segrange[i].second;
        if (pl1 > 0 && pr1 > 0 && (i > pr1 || i < pl1))
        {
            return false;
        }
        // for (int j = i + 1; j <= n; j++)
        // {
        //     // Check intersection
        //     auto pl2 = segrange[j].first, pr2 = segrange[j].second;
        //     // 1 Contain
        //     bool contained = (pl1 < pl2 && pr2 < pr1) || (pl2 < pl1 && pr1 < pr2);
        //     // 2 No intersection
        //     bool no_intered = (pr1 < pl2) || (pl1 > pr2);
        //     if (contained || no_intered)
        //     {
        //         continue;
        //     }
        //     // 3 [INVALID] intersected
        //     return false;
        // }
    }
    return true;
}
void dfs(int sum, vector<int> curarr)
{
    // Now constructing
    const int cur = curarr.size();
    if (cur == n + 1)
    {
        if (valid_arr(curarr))
        {
            ans += qpow(2, sum);
            ans %= mod;
        }
        return;
    }
    int lowb;
    if (*curarr.rbegin() == 0)
    {
        lowb = cur;
    }
    else
    {
        lowb = 1;
    }
    if (origin[cur] == 0)
    {
        vector<int> newarr = curarr;
        newarr.emplace_back(0);
        dfs(sum, newarr);
    }
    for (int i = lowb; i <= n; i++)
    {
        vector<int> newarr = curarr;
        newarr.emplace_back(i);
        dfs(sum + i, newarr);
    }
}
void solve()
{
    cin >> n >> p;
    ans = 0;
    for (int i = 1; i <= n; i++)
    {
        cin >> origin[i];
    }

    dfs(0, {0});
    cout << ans << "\n";
}
signed main()
{
    cin.sync_with_stdio(false);
    cin.tie(nullptr);
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);
    int c, t;
    cin >> c >> t;
    while (t--)
    {
        solve();
    }

    return 0;
}