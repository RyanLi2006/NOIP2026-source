#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N = 5e5 + 5;

int c, T;
int n, Q, st, t, pw;

struct mon
{
    int a, pos;
} a[N];

inline void work()
{
    cin >> n >> Q;
    for (int i = 1; i <= n; ++i) cin >> a[i].a;
    for (int i = 1; i <= n; ++i) cin >> a[i].pos;
    while (Q --)
    {
        cin >> pw >> st >> t;
        int l, r, dir = 1, cur = st;

        {
            mon tmp = { 0, st };
            int rbd = lower_bound(a + 1, a + 1 + n, tmp, [&](const mon& a, const mon& b) { 
                return a.pos < b.pos;
            }) - a;

            // cerr << "rbd == " << rbd << endl;

            if (rbd > n) // 没有右边
            {
                cout << pw << ' ';
                continue;
            }
            
            t -= a[rbd].pos - st, cur = a[rbd].pos;
            if (t < 0) // 到不了下一个
            {
                cout << pw << ' ';
                continue;
            }
            
            if (pw >= a[rbd].a) // 能吃下一个
            {
                pw += a[rbd].a;
                l = r = rbd;
            }
            else 
            {
                dir = 0; // 转向
                t -= cur - a[rbd - 1].pos;
                cur = a[rbd - 1].pos;
                if (t < 0) // 到不了
                {
                    cout << pw << ' ';
                    continue;
                }
                if (rbd == 1) // 没有左边
                {
                    cout << pw << ' ';
                    continue;
                }
                else if (pw < a[rbd - 1].a) // 吃不了左边，锁死了
                {
                    cout << pw << ' ';
                    continue;
                }
                else // 吃掉左边
                {
                    pw += a[rbd - 1].a;
                    l = r = rbd - 1;
                }
            }
        }

        while (t >= 0)
        {
            if (dir) // 向右
            {
                if (r == n) // 右边没了
                {
                    break;
                }
                t -= a[r + 1].pos - cur;
                cur = a[r + 1].pos;
                if (t < 0) // 走不到右边
                {
                    break;
                }
                if (pw < a[r + 1].a) // 打不过
                {
                    dir = 0;
                    if (r < n)
                    {
                        if (pw < a[r + 1].a) // 锁死了
                        {
                            cout << pw << ' ';
                            break;
                        }
                    }
                }
                else // 打死了
                {
                    r ++;
                    pw += a[r].a;
                }
            }
            else
            {
                if (l == 1) // 左边没了
                {
                    break;
                }
                t -= cur - a[l - 1].pos;
                cur - a[l - 1].pos;
                if (t < 0) // 走不到
                {
                    break;
                }
                if (pw < a[l - 1].a) // 打不过
                {
                    dir = 1;
                    if (l > 1) 
                    {
                        if (pw < a[l - 1].a) // 锁死了
                        {
                            cout << pw << ' ';
                            break;
                        }
                    }
                }
                else // 打死了
                {
                    l --;
                    pw += a[l].a;
                }
            }
        }

        cout << pw << ' ';
    }
    cout << endl;
}

signed main()
{
    freopen("brave.in", "r", stdin), freopen("brave.out", "w", stdout);

    cin >> c >> T;
    while (T --) work();

    return 0;
}