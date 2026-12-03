#include <bits/stdc++.h>
using namespace std;
#define int long long
#define mod 1000000007

int c, t;
int n, p;
set<vector<int> > ans;

int ksm(int x, int y)
{
    int ret = 1;
    while(y)
    {
        if(y & 1) ret *= x, ret %= mod;
        x *= x;
        x %= mod;
        y >>= 1;
    }
    return ret;
}

void dfs(vector<int> a, int x)
{
    if(x == n + 1)
    {
        ans.insert(a);
        return;
    }

    int ret = 0;
    for(int k = 1; k <= n; k++)
    for(int l = 1; l <= k; l++)
        for(int r = k; r <= n; r++)
        {
            vector<int> b = a;
            for(int i = l; i <= r; i++)
                b[i] = k;
        
            dfs(b, x + 1);
        }
    dfs(a, x + 1);
}

int cac(vector<int> a)
{
    int sum = 0;
    for(int i =1 ; i <= n; i++)
        // cout << a[i] << ' ',
        sum += a[i];
    //cout << '\n';
    return ksm(p, sum);
}

void solve()
{
    cin >> n >> p;
    ans.clear();
    vector<int> a(n+1);
    for(int i = 1; i <= n; i++)
        cin >> a[i];
    dfs(a, 1);
    int ret = 0;
    for(auto i = ans.begin(); i != ans.end(); i++)
        ret += cac(*i),
        ret %= mod;
    cout << ret << '\n';
}

signed main()
{

    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);
    
    cin >> c >> t;
    while(t--) solve();

    return 0;
}