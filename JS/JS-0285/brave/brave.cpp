#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N = 5e5 + 3;
int C_, T_, n, Q, a[N], c[N], bb[N], xx[N], rr[N], s[N], t[N], lim[N], L, R, hp;
bool dir;
int start(int x)
{
    int id = lower_bound(c + 1, c + n + 1, x) - c;
    return id;
}
int des(int x)
{
    int id = upper_bound(c + 1, c + n + 1, x) - c;
    return id;
}
void init()
{
    cin >> n >> Q;
    for (int i = 1; i <= n; i++) cin >> a[i];
    for (int i = 1; i <= n; i++) cin >> c[i];
    int mx = 0;
    for (int i = 1; i <= n; i++) mx = max(a[i], mx);
    for (int i = 1; i <= n; i++) s[i] = s[i - 1] + a[i];
    //t[n + 1] = 0;
    //for (int i = n; i >= 1; i--) t[i] = t[i - 1] + a[i];
    for (int i = 1; i <= Q; i++) cin >> bb[i] >> xx[i] >> rr[i];
    if (C_ >= 15 && C_ <= 17)
    {
        for (int i = 1; i <= n; i++)
        {
            int x = s[i - 1];
            lim[i] = max(a[i] - x, lim[i - 1]);
        }
        for (int _ = 1; _ <= Q; _++)
        {
            int b = bb[_], x = xx[_], r = rr[_];
            int go = start(x), ed = des(x + r);
            int cap = upper_bound(lim + 1, lim + n + 1, b) - lim;
            int fin = min(ed, cap);
            b += s[fin - 1];
            cout << b << ' ';
        }
        cout << '\n';
        return;
    }
    for (int _ = 1; _ <= Q; _++)
    {
        int b = bb[_], x = xx[_], r = rr[_];
        int go = start(x);
        if (b >= mx)
        {
            int ed = des(x + r);
            b += s[ed - 1] - s[go - 1];
            cout << b << ' ';
            continue;
        }
        L = go - 1, R = go, hp = 2;
        //cout << L << ' ' << R << '\n';
        dir = 1; //true->right false->left
        while (1)
        {
            if (dir)
            {
                if (R > n) break;
                //if (b >= mx)
                //{
                //    int ed = des(x + r);
                //    b += s[ed - 1] - s[start(x) - 1];
                //    break;
                //}
                int len = c[R] - x;
                if (len > r) break;
                r -= len;
                x += len;
                if (a[R] > b)
                {
                    hp--, dir = 0;
                    if (hp == 0) break;
                }
                else
                {
                    hp = 2;
                    b += a[R];
                    R++;
                }
            }
            else
            {
                if (L < 1) break;
                int len = x - c[L];
                if (len > r) break;
                r -= len;
                x -= len;
                if (a[L] > b)
                {
                    hp--, dir = 1;
                    if (hp == 0) break;
                }
                else
                {
                    hp = 2;
                    b += a[L];
                    L--;
                }
            }
        }
        cout << b << ' ';
    }
    cout << '\n';
}
signed main()
{
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0), cout.tie(0);
    cin >> C_ >> T_;
    for (; T_; T_--) init();
    return 0;
}
