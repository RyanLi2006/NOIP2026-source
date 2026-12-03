

#include <iostream>
#include <algorithm>

#define int long long

using namespace std;

int c, t;
const int MAXI = 5e5 + 9;
int n, q;
int a[MAXI], x[MAXI];
int sumA[MAXI];

int need[MAXI];

int b, y, r;

signed main () {

    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);

    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);

    cin >> c >> t;
    while (t--) {
        cin >> n >> q;
        for (int i = 1; i <= n; i++) cin >> a[i];
        for (int i = 1; i <= n; i++) cin >> x[i];

        for (int i = 1; i <= n; i++) sumA[i] = sumA[i - 1] + a[i];

        if (15 <= c && c <= 17) {
            for (int i = 1; i <= n; i++) {
                need[i] = a[i] - sumA[i - 1];
                need[i] = max(need[i], need[i - 1]);
            }

            while (q--) {
                cin >> b >> y >> r;

                int idNeed = upper_bound(need + 1, need + n + 1, b) - need - 1;
                int idTime = upper_bound(x + 1, x + n + 1, y + r) - x - 1;
                int id = min(idNeed, idTime);

                cout << b + sumA[id];
                if (q) cout << ' ';
            }
            cout << '\n';

            continue;
        }

        while (q--) {
            cin >> b >> y >> r;

            int lft = lower_bound(x + 1, x + n + 1, y) - x - 1;
            int rgh = upper_bound(x + 1, x + n + 1, y) - x;

            bool direct = 1;
            int lianBai = 0;
            while (1) {
                int id = 0;
                if (direct) id = rgh;
                else id = lft;

                if (!(1 <= id && id <= n)) break;

                r -= abs(y - x[id]);
                if (r < 0) break;
                y = x[id];

                if (b >= a[id]) {
                    b += a[id], lianBai = 0;
                    if (direct) rgh++;
                    else lft--;
                }
                else direct = !direct, lianBai++;

                if (lianBai >= 2) break;

                if ((10 <= c && c <= 12) && b >= 30) {
                    if (direct) {
                        int endId = upper_bound(x + 1, x + n + 1, y + r) - x - 1;
                        if (endId >= rgh) b += sumA[endId] - sumA[rgh - 1];
                    }
                    else {
                        int endId = lower_bound(x + 1, x + n + 1, y - r) - x;
                        if (endId <= lft) b += sumA[lft] - sumA[endId - 1];
                    }

                    break;
                }
            }

            cout << b;
            if (q) cout << ' ';
        }
        cout << '\n';
    }

    return 0;
}
