#include <bits/stdc++.h>
#define int long long
#define loop(i, a, b) for(int i = (a) ; i <= (int)(b) ; i++)
#define rloop(i, a, b) for(int i = (a) ; i >= (int)(b) ; i--)
#define chkmax(a, b) (a = max(a, b))
#define chkmin(a, b) (a = min(a, b))
#define lowbit(x) ((x) & (-(x)))
using namespace std;
const int N = 20 + 5;
int n, q, x[N], y[N];
int ans[N], fa[N], siz[N], dfn[N], id[N], tot;
vector<int> a[N];
void dfs(int u, int f) {
    siz[u] = 1, fa[u] = f;
    dfn[u] = ++tot, id[tot] = u;
    for(int v : a[u]) {
        if(v == f) continue;
        dfs(v, u);
    }
}
int calc(int rt) {
    dfs(rt, 0);
    
}
void solve() {
    cin >> n >> q;
    loop(i, 1, n) cin >> x[i] >> y[i];
    loop(i, 1, n - 1) {
        int u, v; cin >> u >> v;
        a[u].push_back(v), a[v].push_back(u);
    }
    int ans = LLONG_MAX;
    loop(i, 1, n) chkmin(ans, calc(i));
    cout << ans << '\n';
}
signed main() {
    // freopen("chord.in", "r", stdin);
    // freopen("chord.out", "w", stdout);
    ios::sync_with_stdio(false), cin.tie(0), cout.tie(0);
    int c, t; cin >> c >> t; while(t--)
    solve();
    return 0;
}

/*

按道理来说我应该拼到最后一刻，可是现在我肯定写不完这个暴力了。也罢，8分的暴力，就算加上我也不太进得了省队。这应该是我的最后一次 NOIP，最后这一点时间来写点 AFO 感言吧。

我在上考场前给自己立下的目标是考场发挥不让自己后悔即可，现在看来，T2 没有像去年 sale 那么憋屈，后面两题没拿到的部分分也不像 26 年 S 组那么多，这么看来，只要不挂大分，目标也算是达成了。

我开始停课搞 OI 的初衷很明确且功力：进省队冲银牌。应该说如果去年的我考 24 年的题目很可能是能进队的。但是 NOIP2025 击碎了我的梦。后面的一年我开始侧重于享受 OI，肯定还是想进省队，但是已经不报太大期望了。

如果我当初更努力一点，现在结局会不会不同呢？老实说：我不知道。因为我起步晚，也存在训练策略上的问题，更努力一些可能真的无法改变这个结果，这不是安慰自己的话，可是人不就是喜欢幻想另一个时空里的自己吗？

时间不多了，我还有很多想说的，可是写不下来了，现在我的心里五味杂陈，更多的还是惆怅与遗憾。

希望有人能看到这些文字，没有也罢。

洛谷 Ericnoi

X X XXX

*/