#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
template<class T>
bool read(T& s)
{
    s = 0;
    T w = 1;
    char c = getchar();
    for (; c != EOF && (c > '9' || c < '0'); c = getchar()) if (c == '-') w = -1;
    if (c == EOF) return false;
    for (; c <= '9' && c >= '0'; c = getchar()) s = s * 10 + c - '0';
    s *= w;
    return true;
}
template<class T, class... rst>
int read(T& s, rst&... arg)
{
    return read(s) + read(arg...);
}
void write(char s)
{
    putchar(s);
}
template<class T>
void writeu(T s)
{
    if (s > 9) writeu(s / 10);
    putchar(s % 10 + '0');
}
template<class T>
void write(T s)
{
    if (s < 0) putchar('-'), s = -s;
    writeu(s);
}
template<class T, class... rst>
void write(T s, rst... arg)
{
    write(s), write(arg...);
}
const int maxn = 5e5, maxq = 5e5;
int c, t;
int n, q;
ll a[maxn + 1], x[maxn + 1];
ll ans[maxq + 1];
bool vis[maxn + 1];
struct channel
{
    ll b, y, r;
    int id;
} ch[maxq + 1];
static inline void solve()
{
    read(n, q);
    for (int i = 1; i <= n; i++) read(a[i]);
    for (int i = 1; i <= n; i++) read(x[i]);
    for (int j = 1; j <= q; j++)
    {
        read(ch[j].b, ch[j].y, ch[j].r);
        ch[j].id = j;
    }
    for (int j = 1; j <= q; j++)
    {
        int r = lower_bound(x + 1, x + n + 1, ch[j].y) - x;
        int l = upper_bound(x + 1, x + n + 1, ch[j].y) - x - 1;
        // 右边和左边未解决的魔物
        ans[j] = ch[j].b;
        if (r > n) continue;
        ll tm = ch[j].r; // 走过去要的时间
        bool chao = 1; // 朝向
        tm -= x[r] - ch[j].y;
        int now = r;
        if (tm >= 0)
        {
            now = r;
            if (ans[j] >= a[r]) ans[j] += a[r++];
            else chao ^= 1;
        }
        while (tm > 0)
        {
            if (chao) // 正方向
            {
                if (r > n) break; // 跑出去了
                tm -= x[r] - x[now];
                if (tm < 0) break;
                now = r;
                if (ans[j] >= a[r]) ans[j] += a[r++];
                else
                {
                    if (vis[now]) break;
                    vis[now] = 1;
                    chao ^= 1;
                }
            }
            else
            {
                if (l < 1) break; // 跑出去了
                tm -= x[now] - x[l];
                if (tm < 0) break;
                now = l;
                if (ans[j] >= a[l]) ans[j] += a[l--];
                else
                {
                    if (vis[now]) break;
                    vis[now] = 1;
                    chao ^= 1;
                }
            }
        }
        for (int i = 1; i <= n; i++) vis[i] = 0;
    } // nq
    for (int j = 1; j <= q; j++) write(ans[j], " \n"[j == q]);
}
int main()
{
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    read(c, t);
    while (t--) solve();
    return 0;
}
/*
666 怯战勇者
电脑里有一款主角碰到墙会向左转的游戏
我说暴力出奇迹

感觉 < sale

是否可以用笛卡尔树？？？
我是奶龙只会暴力。
*/