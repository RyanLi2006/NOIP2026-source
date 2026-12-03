#include<bits/stdc++.h>
using namespace std;
#define int long long
#define endl '\n'

const int N = 5000,MOD = 1e9 + 7,base = 998244353;
int a[N + 5];
int n,q;
int b[1005][1005];
unordered_map<int,int> mp;
int ans = 0;

int pw(int a,int b)
{
    int ans = 1;
    while(b)
    {
        if(b & 1) ans = ans * a % MOD;
        a = a * a % MOD;
        b >>= 1;
    }
    return ans;
}
void dfs(int p)
{
    int s = 0,ha = 0;
    for(int i = 1;i <= n;i++)
    {
        s += b[i][p - 1];
        ha = ha * base % MOD + b[i][p - 1];
        ha %= MOD;
    }
    if(mp[ha] == 0)
    {
        ans += pw(q,s);
        ans %= MOD;
    }
    if(mp[ha] <= p && mp[ha] != 0) return ;
    mp[ha] = p;
    //for(int i = 1;i <= n;i++) cout << b[i][p - 1] << ' ';
    //cout << endl;
    //cout << s << ' ' << q << ' ' << pw(q,s) << endl;
    if(p == n + 1)
    {
        return ;
    }
    //cout << p << endl;
//
    //for(int i = 1;i <= n;i++) cout << b[i][p - 1] << ' ';
    //cout << ":\n";
    for(int i = 1;i <= n;i++)
    {
        for(int l = 1;l <= i;l++)
        {
            for(int r = i;r <= n;r++)
            {
                for(int j = 1;j <= n;j++)
                {
                    if(l <= j && j <= r) b[j][p] = i;
                    else b[j][p] = b[j][p - 1];
                }
                //for(int i = 1;i <= n;i++) cout << b[i][p - 1] << ' ';
                //cout << endl;
                dfs(p + 1);
            }
        }
    }
}
void solve()
{
    cin >> n >> q;
    mp.clear();
    for(int i = 1;i <= n;i++) cin >> a[i];
    for(int i = 1;i <= n;i++) b[i][0] = a[i];
    ans = 0;
    dfs(1);
    cout << ans << endl;
}

signed main()
{
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    int C,T;
    cin >> C >> T;
    while(T--)
    {
        solve();
    }
    return 0;
}
