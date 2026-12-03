#include <bits/stdc++.h>
using namespace std;
#define int long long
using ull = unsigned long long;
using pii = pair<int, int>;
using p3i = pair<int, pii>;
#define eb emplace_back
#define fi first
#define se second
#define all(a) (a).begin(), (a).end()
const int inf = 0x3f3f3f3f, Inf = 0x3f3f3f3f3f3f3f3f;
template<typename T, typename U> void chkmin(T &x, U y) { x > y && (x = y); }
template<typename T, typename U> void chkmax(T &x, U y) { x < y && (x = y); }

#define gc getchar_unlocked
#define pc putchar_unlocked
namespace IO {
    void read(int &x) { x = 0; char c = gc(); bool f = 0; while (!isdigit(c)) { if (c == '-') { f = 1; } c = gc(); } while (isdigit(c)) { x = (x << 3) + (x << 1) + (c ^ 48); c = gc(); } if (f) { x = -x; } }
    template<typename T, typename ...U> void read(T &x, U &...y) { read(x); read(y...); }
    void write(int x) { if (x < 0) { pc('-'); x = -x; } string s = ""; do { s += x % 10 ^ 48; x /= 10; } while (x); for (int i = s.size() - 1; ~i; i--) pc(s[i]); }
    void write(char c) { pc(c); }
    template<typename T, typename ...U> void write(T x, U ...y) { write(x); write(y...); }
    template<typename T, typename ...U> void writeln(T x, U ...y) { write(x, y...); pc('\n'); }
}

namespace W_C_B_H { // 关注洛谷 527300 谢谢喵
    using namespace IO;
    const int N = 500005, LOG = 20;
    int st[2][N][LOG], Log[N];
    int query(int id, int x, int y) {
        int l = Log[y - x + 1];
        // printf("query(%lld, %lld, %lld) = %lld\n", id, x, y, max(st[id][x][l], st[id][y - (1 << l) + 1][l]));
        return max(st[id][x][l], st[id][y - (1 << l) + 1][l]);
    }
    int __, _, n, q, a[N], x[N], sum[N], c[2][N], cnt = 0, vis[N];
    void main() {
        for (int i = 2; i < N; i++) Log[i] = Log[i >> 1] + 1;
        read(__, _);
        while (_--) {
            read(n, q);
            for (int i = 1; i <= n; i++) {
                read(a[i]);
                sum[i] = sum[i - 1] + a[i];
                c[0][i] = a[i] - sum[i - 1];
                c[1][i] = a[i] + sum[i];
                // printf("i = %lld, sum[i] = %lld, c[0/1][i] = (%lld, %lld)\n", i, sum[i], c[0][i], c[1][i]);
                st[0][i][0] = c[0][i];
                st[1][i][0] = c[1][i];
            }
            for (int i = 1; i <= n; i++) read(x[i]);
            x[n + 1] = inf;
            for (int i : {0, 1}) for (int k = 1; k < LOG; k++) for (int j = 1; j + (1 << k) - 1 <= n; j++) st[i][j][k] = max(st[i][j][k - 1], st[i][j + (1 << (k - 1))][k - 1]);
            while (q--) {
                cnt++;
                int ans, pos, tim, l, r;
                bool dir = 0;
                read(ans, pos, tim);
                l = lower_bound(x + 1, x + n + 1, pos) - x;
                r = l - 1;
                // printf("l = %lld, r = %lld, ans = %lld, pos = %lld, tim = %lld, dir = %lld\n", l, r, ans, pos, tim, (int)dir);
                for (; ; dir ^= 1) {
                    if (!dir) {
                        if (x[r + 1] - pos > tim || r >= n) break;
                        int L = r + 1, R = upper_bound(x + L, x + n + 1, pos + tim) - x - 1, mx = r;
                        while (L <= R) {
                            int mid = (L + R) >> 1;
                            // printf("L = %lld, R = %lld, mid = %lld\n", L, R, mid);
                            if (ans - sum[r] >= query(0, r + 1, mid)) {
                                chkmax(mx, mid);
                                L = mid + 1;
                            } else {
                                R = mid - 1;
                            }
                        }
                        // printf("mx = %lld\n", mx);
                        if (mx == r && vis[r + 1] == cnt) break;
                        ans += sum[mx] - sum[r];
                        tim -= x[mx + 1] - pos;
                        pos = x[mx + 1];
                        r = mx;
                        vis[r + 1] = cnt;
                        if (r >= n) break;
                    } else {
                        if (pos - x[l - 1] > tim || l <= 1) break;
                        int R = l - 1, L = lower_bound(x + 1, x + R + 1, pos - tim) - x, mn = l;
                        while (L <= R) {
                            int mid = (L + R) >> 1;
                            if (ans + sum[l - 1] >= query(1, mid, l - 1)) {
                                chkmin(mn, mid);
                                R = mid - 1;
                            } else {
                                L = mid + 1;
                            }
                        }
                        if (mn == l && vis[l - 1] == cnt) break;
                        ans += sum[l - 1] - sum[mn - 1];
                        tim -= pos - x[mn - 1];
                        pos = x[mn - 1];
                        l = mn;
                        vis[l - 1] = cnt;
                        if (l <= 1) break;
                    }
                }
                write(ans, q ? ' ' : '\n');
            }
        }
    }
}
signed main() {
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    W_C_B_H::main();
    return 0;
}
/*
显然某个时刻已经击败的敌人是一个区间
09:12 注意到每次转向时遇到的敌人强度组成的序列至少是指数级增长的，这个指数大约是 1.618，也就是除非被永远卡在一段里，否则只会转向 O(logV) 次，直接模拟每一段即可
接下来考虑如何快速计算会在哪里转向，也就是要找出第一个无法击败的魔物

不妨设当前面朝正方向，攻击力为 b，下一个要面对的是魔物 i，且 a 数组的前缀和数组为 sum
需要求出第一个满足 b + sum_{j-1} - sum_{i-1} < a_j 的魔物编号 j
移项得 b - sum_{i-1} < a_j - sum_{j-1}
左边在每一段里是固定的，而右边相当于每个魔物都有另一个权值 c_{0,j}，需要找出第一个满足 b - sum_{i-1} < c_{0,j} 的魔物

再讨论一下面朝负方向的情况，同样设下一个要面对的是魔物 i
需要求出第一个满足 b + sum_i - sum_j < a_j 的魔物编号 j
移项得 b + sum_i < a_j + sum_j
左边在每一段里是固定的，而右边相当于每个魔物都有另一个权值 c_{1,j}，需要找出第一个满足 b + sum_i < c_{1,j} 的魔物

注意到 c_{0/1,j} 没有修改只有查询，那 ST 表 + 二分秒了，O(nlogn + qlogVlogn)
09:46 开始写代码
10:27 开始 debug
10:55 通过所有大样例，brave9 用时 1.9s，brave10 用时 3.4s，家人们觉得我能过吗
期望得分 [80,100]，预估难度：绿/青
*/