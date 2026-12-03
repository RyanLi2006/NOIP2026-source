#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N = 5010;
const int mod = 1e9 + 7;
int a[N];
int n , p;
int ans;
void dfs(int x , int sum)
{
    if (x > n)
    {
        int ls = 1;
        for (int i = 1 ; i <= sum ; i++)
        {
            ls *= p;
            ls %= mod;
        }
        ans += ls;
        ans %= mod;
        return ;
    }
    for (int i = 1 ; i <= n ; i++)
    {
        dfs(x + 1 , sum + i);
    }
}
signed main()
{
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    freopen("bird.in" , "r" , stdin);
    freopen("bird.out" , "w" , stdout);
    int c , t;
    cin >> c >> t;
    while (t--)
    {
        cin >> n >> p;
        for (int i = 1 ; i <= n ; i++)
        {
            cin >> a[i];
        }
        ans = 0;
        dfs(1 , 0);
        // int S = (1 + n) * n / 2;
        // int ans = 1;
        // for (int i = 1 ; i <= S ; i++)
        // {
        //     ans *= p;
        //     ans %= mod;
        // }
        // cout << ans << endl;
    }
    return 0;
}