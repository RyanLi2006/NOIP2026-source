#include <iostream>
using namespace std;

typedef long long ll;
const ll MOD = 1e9 + 7;
int n, p;
int a[5001];
ll power(ll a, ll b)
{
    ll ans = 1;
    while (b)
    {
        if (b & 1)
            ans = ans * a % MOD;
        a = a * a % MOD;
        b >>= 1;
    }
    return ans;
}
int to[5001];
bool check(int x, int cnt)
{
    if (cnt > n) return false;
    if (to[x] == x) return true;
    if (to[x] == 0) return false;
    return check(to[x], cnt+1);
}
ll ans;
void dfs(int x, ll sum)
{
    if (x > n)
    {
        bool flag = true;
        for (int i = 1; i <= n; i++)
        {
            flag &= check(i, 0);
            if (to[i] == a[i])
                flag = true;
            // cout << to[i] << " ";
        }
        bool same = true;
        for (int i = 1; i <= n; i++)
            if (a[i] != to[i])
                same = false;
        // cout << endl;
        if (flag || same) 
            ans = (ans + power(p, sum)) % MOD;
        return;
    }
    int start = 1;
    if (a[x] == 0)
        start = 0;
    for (int i = start; i <= n; i++)
    {
        to[x] = i;
        dfs(x+1, sum+i);
    }
}

int main()
{
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);
    int _c, _t;
    cin >> _c >> _t;
    while (_t--)
    {
        cin >> n >> p;
        for (int i = 1; i <= n; i++)
            cin >> a[i];
        ans = 0;
        dfs(1, 0);
        cout << ans << endl;
    }
    return 0;
}