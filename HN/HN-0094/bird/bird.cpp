#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll mod = 1e9 + 7; // 不用 NTT（其实要用我也不会）
const int maxn = 5000;
int c, t;
int n;
ll p;
int a[maxn + 1];
ll ans = 0;
int b[maxn + 1];
ll pw[maxn * maxn + 1];
vector<int> g[maxn + 1];
int indu[maxn + 1];
static inline void chk()
{
    for (int i = 1; i <= n; i++) g[i].clear();
    for (int i = 1; i <= n; i++) indu[i] = 0;
    int cnt = 0;
    queue<int> q1, q2;
    for (int i = 1; i <= n; i++) if (a[i] != b[i]) q1.push(i); // 需要赋值
    while (q1.size())
    {
        int u = q1.front();
        q1.pop();
        cnt++;
        int x = b[u];
        if (x == 0) return; // 不能记忆删除
        int l = min(u, x), r = max(u, x);
        for (int v = l; v <= r; v++)
        {
            if (x == b[v]) continue; // 不用了
            if (a[v] == b[v] && !indu[v]) q1.push(v);
            g[u].push_back(v);
            indu[v]++;
            // v 的赋值必须在 u 之后
        }
    }
    for (int i = 1; i <= n; i++) if (a[i] != b[i] && !indu[i]) q2.push(i);
    while (q2.size())
    {
        int u = q2.front();
        q2.pop();
        cnt--;
        for (auto v : g[u]) if (!--indu[v]) q2.push(v);
    }
    if (cnt != 0) return;
    int S = 0;
    for (int i = 1; i <= n; i++) S += b[i];
    // for (int i = 1; i <= n; i++) cerr << b[i] << " \n"[i == n];
    ans += pw[S];
    if (ans >= mod) ans -= mod;
}
void dfs(int i) // 正在填哪个位置
{
    if (i == n + 1)
    {
        chk();
        return;    
    }
    if (a[i] == 0)
    {
        b[i] = 0;
        dfs(i + 1);
    }
    for (int v = 1; v <= n; v++)
    {
        b[i] = v;
        dfs(i + 1);
    }
} // n 的 n 次方
static inline void solve()
{
    // cerr << "new test\n";
    cin >> n >> p; // p = np
    for (int i = 1; i <= n; i++) cin >> a[i]; // 禁止暴戾语言
    pw[0] = 1;
    for (int i = 1; i <= n * n; i++) pw[i] = pw[i - 1] * p % mod;
    ans = 0;
    dfs(1);
    cout << ans << '\n';
}
int main()
{
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);
    cin.tie(nullptr)->sync_with_stdio(false);
    cin >> c >> t;
    while (t--) solve();
    return 0;
}
/*
题目何中文名
念念不忘，必有回响
十日小鬼闹麻了，感觉不如我们集报的回响形态
十日小鬼闹麻了，感觉不如我们集报的回响形态
重放了
重放了
A 集合合并
B 初始全 0
C 不及到，可能是做一个特判
D 纯粹计数
只会指数级暴力
我说 AI 马上就会证明 P = NP 所以我这个是正解有没有懂的
感觉此题 > migrate < sale
至少是个黑
不是黑我变猫娘给所有人咬（哈气）
*/