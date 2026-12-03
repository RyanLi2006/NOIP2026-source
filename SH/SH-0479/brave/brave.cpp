#include <iostream>
using namespace std;

using LL = long long;

const LL INF = 1e18 + 10;
const LL N = 5e5 + 10;
LL a[N], b[N], x[N];

int main() {
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    LL c, t;
    cin >> c >> t;
    while (t--) {
        LL n, q;
        cin >> n >> q;
        for (LL i = 1; i <= n; i++) {
            cin >> a[i];
        }
        x[0] = -INF; x[n + 1] = INF;
        for (LL i = 1; i <= n; i++) {
            cin >> x[i];
        }
        for (LL _ = 0; _ < q; _++) {
            for (LL i = 1; i <= n; i++) {
                b[i] = a[i];
            }
            LL hero_atk, hero_pos, time_left;
            cin >> hero_atk >> hero_pos >> time_left;
            LL pos = lower_bound(x + 1, x + 1 + n, hero_pos) - x;
            time_left -= (x[pos] - hero_pos);
            LL dir = 1;
            LL round = 0;
            while (time_left >= 0) {
                if (hero_atk >= b[pos]) {
                    hero_atk += b[pos];
                    if (b[pos] > 0) {
                        round = 0;
                    }
                    b[pos] = 0;
                } else {
                    dir = -dir;
                }
                round++;
                if (round > 2 * n) {
                    break;
                }
                time_left -= abs(x[pos + dir] - x[pos]);
                pos += dir;
            }
            if (_ > 0) {
                cout << ' ';
            }
            cout << hero_atk;
        }
        cout << "\n";
    }
    cout << flush;

    fclose(stdin);
    fclose(stdout);
    return 0;
}
