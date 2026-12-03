#include <bits/stdc++.h>
using namespace std;

#define int long long
const int N = 5005, mod = 1e9+7;
int n, p, a[N];
int b[N], vis1[10][10], vis2[10][10][10];

void baoli(int a1, int a2)
{
    vis1[a1][a2] = true;
    if (!vis1[1][a2]) baoli(1, a2);
    if (!vis1[1][1]) baoli(1, 1);
    if (!vis1[2][2]) baoli(2, 2);
    if (!vis1[a1][2]) baoli(a1, 2);
}

void baol(int a1, int a2, int a3)
{
    vis2[a1][a2][a3] = true;
    if (!vis2[1][a2][a3]) baol(1, a2, a3);
    if (!vis2[a1][2][a3]) baol(a1, 2, a3);
    if (!vis2[a1][a2][3]) baol(a1, a2, 3);
    if (!vis2[1][1][a3]) baol(1, 1, a3);
    if (!vis2[2][2][a3]) baol(2, 2, a3);
    if (!vis2[a1][2][2]) baol(a1, 2, 2);
    if (!vis2[a1][3][3]) baol(a1, 3, 3);
    if (!vis2[1][1][1]) baol(1, 1, 1);
    if (!vis2[2][2][2]) baol(2, 2, 2);
    if (!vis2[3][3][3]) baol(3, 3, 3);
}

int po(int a, int b)
{
    int ans = 1;
    while (b) {
        if (b % 2 == 1) {
            ans = ans * a % mod;
        }
        b >>= 1;
        a = a * a % mod;
    }
    return ans;
}

signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);

    int __, _;
    cin >> __ >> _;
    while (_--) {
        cin >> n >> p;
        for (int i = 1; i <= n; i++) {
            cin >> a[i];
        }
        if (n == 1) {
            cout << (a[1] == 1 ? p : p + 1) << '\n';
        } else if (n == 2) {
            memset(vis1, 0, sizeof vis1);
            baoli(a[1], a[2]);
            int sum = 0;
            for (int i = 0; i < 3; i++) {
                for (int j = 0; j < 3; j++) {
                    if (vis1[i][j]) {
                        sum = (sum + po(p, i + j)) % mod;

                    }
                }
            }
            cout << sum << '\n';
        } else if (n == 3) {
            memset(vis2, 0, sizeof vis2);
            baol(a[1], a[2], a[3]);
            int sum = 0;
            for (int i = 0; i < 4; i++) {
                for (int j = 0; j < 4; j++) {
                    for (int k = 0; k < 4; k++) {
                        if (vis2[i][j][k]) {
                            sum = (sum + po(p, i + j + k)) % mod;
                        }
                    }
                }
            }
            cout << sum << '\n';
        }
    }

    return 0;
}