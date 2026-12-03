#include <bits/stdc++.h>
using namespace std;
using ll = long long;

const int MAXN = 5005;
const int MOD = 1e9 + 7;

int id, t;
int n, p;
int a[MAXN];
int pw[50005];
int dp[MAXN];
int main()
{
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);

    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);

    cin >> id >> t;
    while (t--)
    {
        cin >> n >> p;
        pw[0] = 1;
        for (int i = 1; i <= 50000; i++)
        {
            pw[i] = (ll)pw[i - 1] * p % MOD;
        }

        for (int i = 1; i <= n; i++)
        {
            cin >> a[i];
        }

        ll ans = 0;
        for (int i = 1; i <= n; i++)
        {
            if (a[i] != 0)
            {
                for  (int j = a[i]; j <= n; j++)
                {
                    ans = (ans + pw[j]) % MOD;
                }
            }
            else
            {
                for (int j = 1; j <= n; j++)
                {
                    ans = (ans + pw[j]) % MOD;
                }
            }
        }

        cout << ans << "\n";
    }

    return 0;
}
