#include <bits/stdc++.h>
using namespace std;
const int MOD = 1e9 + 7;
int dp[5005];
int main()
{
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    int c,t;
    cin >> c >> t;
    while (t--) {
            memset(dp, 0, sizeof(dp));
        int n, p;
        cin >> n >> p;
        for (int i = 1; i <= n; i++)
            cin >> dp[i];

    }
    return 0;
}
