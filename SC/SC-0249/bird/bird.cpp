#include <bits/stdc++.h>
#define Mem(a,b) memset((a),(b),sizeof(a))
#define eb emplace_back
#define pb push_back
using namespace std;
using i64 = long long;
constexpr int N = 500 + 15, mod = 1e9 + 7;
constexpr double eps = 1e-9;

struct modint {
    int x;
    modint(i64 v = 0) : x(v % mod) {if (x < 0) x += mod;}
    inline modint& operator += (const modint& b) {x += b.x; if (x >= mod) x -= mod; return *this;}
    inline modint& operator -= (const modint& b) {x -= b.x; if (x < 0) x += mod; return *this;}
    inline modint& operator *= (const modint& b) {x = 1ll * x * b.x % mod; return *this;}
    inline modint operator + (const modint& b) const {modint t = *this; t += b; return t;}
    inline modint operator - (const modint& b) const {modint t = *this; t -= b; return t;}
    inline modint operator * (const modint& b) const {modint t = *this; t *= b; return t;}
};

int n;
i64 p;
int a[N];
i64 sum[N];
modint f[N][N * N];

inline modint qpow(i64 a, i64 b) {
    modint ans = 1;
    for (; b; b >>= 1, a = a * a % mod) if (b & 1) ans *= a;
    return ans;
}

inline void solve () {
    cin >> n >> p;
    for (int i = 1; i <= n; ++ i) cin >> a[i], sum[i] = sum[i - 1] + a[i];
    for (int i = 0; i <= n; ++ i) f[i][sum[i]] = 1;
    for (int i = 1; i <= n; ++ i) {
        for (int j = 0; j < i; ++ j) {
            for (int s = 0; s <= n * n; ++ s) {
                for (int k = 1; k <= n; ++ k) {
                    if (s - (sum[i] - sum[j]) + (i - j) * k >= 0) 
                        f[i][s - (sum[i] - sum[j]) + (i - j) * k] += f[j][s];
                    // cout << i << " " << j << " " << s << " " << k << "\n";
                }
            }
        }
    }
    for (int s = 0; s <= n * n; ++ s) cout << f[n][s].x << " ";
    cout << "\n";
    modint ans = 0;
    for (int s = 0; s <= n * n; ++ s) ans += f[n][s] * qpow(p, s);
    cout << ans.x << "\n";
}

#define filename "bird"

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
斯特林数
并且卡 NTT
考虑 dp
注意到最终每个位置是什么数只和最后一次修改有关，这样就把整个序列分成了若干段
设 f[i][s] 表示前 i 个数分成若干段，并且和为 s 的方案数
转移就是
f[i][s-(sum[i]-sum[j-1])+(i-j+1)*k]=\sum f[j][s]
初始 f[i][sum[i]]=1
假了
*/

//Vanitas vanitatum, et omnia vanitas.