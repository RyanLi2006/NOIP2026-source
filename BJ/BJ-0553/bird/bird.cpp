#include <bits/stdc++.h>
#define ll long long
// #define endl "\n"
using namespace std;
const ll mod = 1000000007;
int C, T, n, p, a[5005];
ll ans, pw[25000005];
set<vector<int> > an;
void dfs(int d, vector<int> now)
{
    if (an.count(now)) return;
    an.insert(now);
    for (int l = 1; l <= n; l++)
    {
        for (int r = l; r <= n; r++)
        {
            for (int x = l; x <= r; x++)
            {
                vector<int> tmp = now;
                for (int i = l; i <= r; i++) tmp[i] = x;
                dfs(d + 1, tmp);
            }
        }
    }
}
int qs(vector<int> tmp)
{
    int sm = 0;
    for (auto i: tmp) sm += i;
    return sm;
}
int main()
{
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);
    ios::sync_with_stdio(false);
    cin.tie(0), cout.tie(0);
    cin >> C >> T;
    while (T--)
    {
        cin >> n >> p;
        pw[0] = 1;
        for (int i = 1; i <= n; i++) cin >> a[i];
        for (int i = 1; i <= n * n; i++) pw[i] = pw[i - 1] * p % mod;
        ans = 0;
        an.clear();
        vector<int> tmp(1);
        for (int i = 1; i <= n; i++) tmp.push_back(a[i]);
        dfs(1, tmp);
        for (auto i: an) ans += pw[qs(i)], ans %= mod;
        cout << ans << endl;
    }
    return 0;
}
