#include<bits/stdc++.h>
#define int long long
using namespace std;
const int mod = 1000000007;
int cc , t , n , p , a[5005] , dp[25][25] , gp[25][25] , ans;
inline int ksm(int a , int b)
{
    int cnt = 1;
    while(b)
    {
        if(b & 1)
        {
            cnt = cnt * a % mod;
        }
        a = a * a % mod;
        b /= 2;
    }
    return cnt;
}
signed main()
{
    freopen("bird.in" , "r" , stdin);
    freopen("bird.out" , "w" , stdout);
    ios::sync_with_stdio(0);
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    cin >> cc >> t;
    while(t--)
    {
        cin >> n >> p;
        for(int i = 1 ; i <= n ; i++)
        {
            cin >> a[i];
        }
        for(int i = 0 ; i <= n ; i++)
        {
            for(int j = 0 ; j <= n ; j++)
            {
                dp[i][j] = gp[i][j] = 0;
            }
        }
        dp[0][1] = 1;
        ans = 0;
        for(int i = 1 ; i <= n ; i++)
        {
            for(int j = 1 ; j <= n ; j++)
            {
                for(int k = 1 ; k <= j ; k++)
                {
                    dp[i][j] = (dp[i][j] + dp[i - 1][k]) % mod;
                    gp[i][j] = (gp[i][j] + gp[i - 1][k] + dp[i - 1][k] * j) % mod;
                }
            }
        }
        for(int i = 1 ; i <= n ; i++)
        {
            ans = (ans + dp[n][i]) % mod;
        }
        cout << ksm(p , ans) << '\n';
    }
    return 0;
}
/*
4:14 写了个乱搞，100 +76 + eps + eps 还有救吗
*/