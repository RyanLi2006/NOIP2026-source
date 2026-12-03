#include <bits/stdc++.h>
#define Mem(a,b) memset((a),(b),sizeof(a))
#define eb emplace_back
#define pb push_back
using namespace std;
using i64 = long long;
constexpr int N = 5e5 + 15, mod = 998244353;
constexpr double eps = 1e-9;

int n, q;
i64 a[N], x[N];
i64 pre[N];

inline void solve () {
    cin >> n >> q;
    for (int i = 1; i <= n; ++ i) cin >> a[i], pre[i] = pre[i - 1] + a[i];
    for (int i = 1; i <= n; ++ i) cin >> x[i];
    while (q --) {
        int b, y;
        i64 r;
        cin >> b >> y >> r;
        i64 L = -1, R = -1;
        int dir = 0;//正方向
        while (r > 0) {
            // cout << "r: " << r << "\n";
            i64 nl = L, nr = R;
            if (dir == 0) {
                if (~R) y = x[R];
                int j = lower_bound(x + 1, x + n + 1, y) - x;
                // cout << "j: " << j << "\n";
                int ptr = j;
                // cout << r - (x[ptr] - y) << " " << pre[ptr] - pre[ptr - 1] + pre[j - 1] << "\n";
                while (r - (x[ptr] - y) >= 0 && ptr <= n && b >= a[ptr] - pre[ptr - 1] + pre[j - 1]) ++ ptr;
                // cout << "ptr: " << ptr << "\n";
                r -= x[ptr] - y + 1;
                y = x[ptr] - 1;
                b += pre[ptr - 1] - pre[j - 1];
                nr = ptr;
                if (ptr > n) {
                    break;
                }
                dir ^= 1;
            } else {
                if (~L) y = x[L];
                int j = upper_bound(x + 1, x + n + 1, y) - x;
                // cout << "j: " << j << "\n";
                int ptr = j - 1;
                // cout << pre[ptr] << " " << pre[j - 1] << "\n";
                // cout << r - (y - x[ptr]) << " " << 2 * pre[ptr] - pre[j - 1] << "\n";
                while (r - (y - x[ptr]) >= 0 && ptr >= 1 && b >= pre[ptr] + a[ptr] - pre[j - 1]) -- ptr;
                // cout << "ptr: " << ptr << "\n";
                r -= y - x[ptr] + 1;
                y = x[ptr] + 1;
                b += pre[j - 1] - pre[ptr];
                nl = ptr;
                if (ptr < 1) {
                    break;
                }
                dir ^= 1;
            }
            if (nl == L && nr == R) {
                break;
            }
            L = nl, R = nr;
        }
        cout << b << " ";
    }
    cout << "\n";
}

#define filename "brave"

int main () {
#ifdef filename
    freopen (filename ".in", "r", stdin);
    freopen (filename ".out", "w", stdout);
#endif
    cin.tie(0)->sync_with_stdio(0);
    int c, T_T;
    cin >> c >> T_T;
    while (T_T --) solve ();
    return 0;
}
/*
爱丽丝不是王女，爱丽丝是勇者！
光啊！

对于一次独立的询问，那么
正方向：
    二分找到第一个大于等于 y 的怪兽的位置 j
    找到怪兽 i 满足 b+pre[i-1]-pre[j-1]<a[i]，即 b<a[i]-pre[i-1]+pre[j-1]
负方向：
    二分找到第一个大于 y 的怪兽的位置 j
    找到怪兽 i 满足 b+pre[j-1]-pre[i]<a[i]，即 b<a[i]+pre[i]-pre[j-1]
此时面对怪兽 i 爱丽丝必须转向，攻击力加上对应的数
距离就是对应的坐标相减
什么时候发现有两边同时打不穿就不用打了
那么
1. 读入
2. 前缀和 a[i]
3. 类似模拟这个过程，直到满足条件或超出限制
应该比较有道理
复杂度？我不追求满分管它啥复杂度
现在只能枚举
双指针？
不会了
*/

//Vanitas vanitatum, et omnia vanitas.