#include <algorithm>
#include <fstream>
using namespace std;
using i64 = long long;
ifstream fin("brave.in");
ofstream fout("brave.out");
constexpr int MAXN = 5e5 + 5;
constexpr int MAXLOGN = 25;
constexpr i64 INF = 1e18;
int a[MAXN];
i64 pre[MAXN];
i64 x[MAXN];
i64 need[2][MAXN][MAXLOGN];
int main() {
    int c, t;
    fin >> c >> t;
    for (int id = 1; id <= t; ++id) {
        int n, q;
        fin >> n >> q;
        for (int i = 1; i <= n; ++i) {
            fin >> a[i];
            pre[i] = pre[i - 1] + a[i];
        }
        for (int i = 1; i <= n; ++i) fin >> x[i];
        x[0] = -INF;
        x[n + 1] = INF;
        for (int i = 1; i <= n; ++i) {
            need[0][i][0] = need[1][i][0] = a[i];
            for (int k = 1; k <= 20; ++k) need[0][i][k] = need[1][i][k] = INF;
        }
        for (int k = 1; k <= 20; ++k) {
            for (int i = 1; i + (1 << k) - 1 <= n; ++i) {
                int nxt = i + (1 << (k - 1));
                i64 value = need[0][i][k - 1] + (pre[nxt - 1] - pre[i - 1]);
                need[0][i][k] = need[0][i][k - 1] + max(need[0][nxt][k - 1] - value, 0LL);
            }
            for (int i = n; i - (1 << k) + 1 >= 1; --i) {
                int nxt = i - (1 << (k - 1));
                i64 value = need[1][i][k - 1] + (pre[i] - pre[nxt]);
                need[1][i][k] = need[1][i][k - 1] + max(need[1][nxt][k - 1] - value, 0LL);
            }
        }
        while (q--) {
            int b, y;
            i64 tim;
            fin >> b >> y >> tim;
            if (y > x[n]) {
                fout << b;
                if (q) fout << ' ';
                continue;
            }
            int dir = 0;
            int st = int(upper_bound(x + 1, x + n + 1, y) - x);
            int l = st - 1, r = st;
            tim -= (x[st] - y);
            if (tim < 0) {
                fout << b;
                if (q) fout << ' ';
                continue;
            }
            i64 value = b;
            int cnt = 0;
            bool flag = 1;
            while (tim >= 0) {
                if ((cnt >= 2) && !flag) break;
                int pos = 0;
                if (dir == 0) pos = r;
                else pos = l;
                if ((pos < 1) || (pos > n)) break;
                for (int k = 20; k >= 0; --k) {
                    if (need[dir][pos][k] > value) continue;
                    int nxt = 0;
                    i64 dis = 0;
                    if (dir == 0) {
                        nxt = pos + (1 << k);
                        dis = x[nxt - 1] - x[pos];
                    } else {
                        nxt = pos - (1 << k);
                        dis = x[pos] - x[nxt + 1];
                    }
                    if ((nxt < 0) || (nxt > n + 1)) continue;
                    if (dis > tim) continue;
                    tim -= dis;
                    if (dir == 0) value += (pre[nxt - 1] - pre[pos - 1]);
                    else value += (pre[pos] - pre[nxt]);
                    pos = nxt;
                    if ((pos == 0) || (pos == n + 1)) {
                        tim = -1;
                        break;
                    }
                    if (dir == 0) tim -= (x[pos] - x[pos - 1]);
                    else tim -= (x[pos + 1] - x[pos]);
                    if (tim < 0) break;
                }
                flag = 0;
                if (dir == 0) {
                    if (pos != r) flag = 1;
                    r = pos;
                    tim -= (x[r] - x[l]);
                    dir = 1;
                } else {
                    if (pos != l) flag = 1;
                    l = pos;
                    tim -= (x[r] - x[l]);
                    dir = 0;
                }
                ++cnt;
            }
            fout << value;
            if (q) fout << ' ';
        }
        fout << '\n';
    }
    return 0;
}
