#include <bits/stdc++.h>
#define int long long
using namespace std;
namespace Qaaxaap {
const int mod = 1e9+7;
// void work() {
//     int c, t;
//     cin >> c >> t;
//     while (t--) {
//         int n, p;
//         cin >> n >> p;
//         vector<int> a(n + 1);
//         for (int i = 1; i <= n; i++) {
//             cin >> a[i];
//         }
//         vector<vector<vector<vector<vector<int>>>>> dp(n + 1, vector<vector<vector<vector<int>>>>(n + 1, vector<vector<vector<int>>>(n + 1, vector<vector<int>>(2, vector<int>(2)))));
//         //dp[l][r][num can write max or min, left is max and right is min][is init num or not][left num or right num]
//         for (int len = 1; len <= n; len++) {
//             if (len == 1) {
//                 for (int i = 1; i <= n; i++) {
//                     dp[i][i][a[i]][1][0] = 1;
//                     dp[i][i][a[i]][1][1] = 1;
//                     dp[i][i][i][0][0] = 1;
//                     dp[i][i][i][0][1] = 1;
//                 }
//                 continue;
//             }
//             for (int l = 1; l + len - 1 <= n; l++) {
//                 int r = l + len - 1;
//                 for (int i = 1; i <= n; i++) {
//                     dp[l][r][i][1][0] += dp[l + 1][r][0][1][0] + dp[l + 1][r][0][0][0];
//                     dp[l][r][i][1][1] += dp[l][r - 1][n][1][1] + dp[l][r - 1][n][0][1];
//                     dp[l][r][i][0][0] += dp[l + 1][r][i][0][0] + dp[l + 1][r][i][1][0];
//                     dp[l][r][i][0][0] += dp[l][r - 1][i][0][1] + dp[l + 1][r][i][1][1];
//                     for (int j = 1; j <= n; j++) {
//                         dp[l][r][j][1][0] = max(dp[l][r][j - 1][1][0], dp[l][r][j][1][0]);
//                         dp[l][r][j][0][0] = max(dp[l][r][j - 1][0][0], dp[l][r][j][0][0]);
//                     }
//                     for (int j = n - 1; j >= 0; j--) {
//                         dp[l][r][j][1][1] = max(dp[l][r][j + 1][1][1], dp[l][r][j][1][1]);
//                         dp[l][r][j][0][1] = max(dp[l][r][j + 1][0][1], dp[l][r][j][0][1]);
//                     }
//                     // for (int lsi = 1; lsi <= n; lsi++) {
//                     //     if (i < lsi) {
//                     //         //dp[l][r][lsi][1][0] += dp[l + 1][r][i][1][0] + dp[l + 1][r][i][0][0];
//                     //         //dp[l][r][i][1][1] += dp[l][r - 1][i][1][1] + dp[l + 1][r][lsi][1][0];
//                     //         dp[l][r][i][0][0] += dp[l + 1][r][lsi][0][0] + dp[l + 1][r][lsi][1][0];
//                     //     }
//                     //     if (i == lsi) {
//                     //     }
//                     //     if (i > lsi) {
//                     //         dp[l][r][i][0][0] += dp[l][r - 1][lsi][0][1] + dp[l + 1][r][lsi][1][1];
//                     //     }
//                     //     //dp[l][r][i][0][0] += dp[l + 1][r][lsi][0][0]
//                     // }
//                 }
//             }
//         }
//         int ans = 0;
//         //for(int i = 1; i <= n; i++) {
//             ans += dp[1][n][1][0][0] + dp[1][n][1][1][0] + dp[1][n][n][1][1] + dp[1][n][n][0][1];
//         //}

//         cout << ans << endl;
//     }
// }
int ans = 0;
int qp(int d, int z) {
    int s = 1;
    d %= mod;
    while (z) {
        if (z & 1) {
            s = s * d % mod;
        }
        d = d * d % mod;
        z >>= 1;
    }
    return s;
}
void dfs(vector<int> &a, int opt, int n, vector<int> &ya) {
    if (opt > n) {
        // int mx = 0, ml, mr;
        // for (int i = 1; i <= n; i++) {
        //     if (a[i] > mx) {
        //         mx = a[i];
        //         ml = i;
        //         mr = i;
        //     }
        //     if (a[i] == mx && a[i] == a[i - 1]) {
        //         mr = i;
        //     }
        // }
        int flag = 1;
        // for (int i = 1; i < mr; i++) {
        //     if (a[i] > a[i + 1]) {
        //         flag = 0;
        //     }
        // }
        int y = 1;
        for (int i = 1; i <= n; i++) {
            if (a[i] == i) {
                y = i;
            }
        }
        int l = y, r = y;
        while (l > 1 && r < n) {
            int opt = 0;
            if (l > 1) 
                if (a[l - 1] == l - 1 || a[l - 1] == ya[l - 1] || (a[l - 1] >= l - 1 && a[l - 1] <= r)) l--, opt++;
            if (r < n) 
                if (a[r + 1] == r + 1 || a[r + 1] == ya[r + 1] || (a[r + 1] >= l && a[r + 1] <= r + 1)) r++, opt++;
            if (opt == 0) {
                return;
            }
        }
        ans++;
        return;
    }
    if (a[opt] == 0) dfs(a, opt + 1, n, ya);
    int yya = a[opt];
    for (int i = 1; i <= n; i++) {
        a[opt] = i;
        dfs(a, opt + 1, n, ya);
    }
    a[opt] = yya;
}
void work() {
    int c, t;
    cin >> c >> t;
    while (t--) {
        int n, p;
        ans = 0;
        cin >> n >> p;
        vector<int> a(n + 1);
        for (int i = 1; i <= n; i++) {
            cin >> a[i];
        }
        vector<int> b = a, headmin = a, tailmax = a;
        for (int i = 2; i <= n; i++) {
            headmin[i] = min(headmin[i - 1], headmin[i]);
        }
        for (int i = n - 1; i >= 1; i--) {
            tailmax[i] = max(tailmax[i + 1], tailmax[i]);
        }
        dfs(b, 1, n, a);
        cout << ans << endl;
    }
}
}
signed main() {
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);
    ios::sync_with_stdio(0);
    return Qaaxaap::work(), 0;
}