#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 5e3 + 5;
const int mod = 1e9 + 7;
ll p, ans;
int c, T, n, a[N];
map<vector<int>, bool> mp;
ll qpow(ll x, ll y)
{
    ll res = 1;
    while(y)
    {
        if(y & 1) res = res * x % mod;
        x = x * x % mod;
        y >>= 1;
    }
    return res;
}
void dfs(int now, vector<int> x)
{
    if(now == n + 1)
    {
        if(!mp.count(x))
        {
            mp[x] = 1;
            ll res = 0;
            for(auto a : x) res += a;
            ans = (ans + qpow(p, res)) % mod;
        }
        return;
    }
    vector<int> vec;
    dfs(now + 1, x);
    for(int i = 1; i <= n; i++)
    {
        for(int l = 0; l < i; l++)
        {
            vec = x;
            for(int r = l; r + 1 < i; vec[r] = i, r++);
            for(int r = i - 1; r < n; r++)
            {
                vec[r] = i;
                dfs(now + 1, vec);
            }
        }
    }
    return;
}
int main()
{
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);
    cin >> c >> T;
    while(T--)
    {
        ans = 0;
        mp.clear();
        cin >> n >> p;
        vector<int> vec(n);
        for(auto& x : vec) cin >> x;
        dfs(1, vec);
        cout << ans << "\n";
    }
    return 0;
}