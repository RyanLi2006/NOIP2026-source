#include <bits/stdc++.h>
using namespace std;
#define int long long
int c, t;
int n, q;
int b, y, r;
void solve1()
{
    cin >> t;
    while (t--)
    {
        cin >> n >> q;
        vector<int> a, x;

        for (int i = 1, op; i <= n; ++i)
            cin >> op, a.push_back(op);

        for (int i = 1, op; i <= n; ++i)
            cin >> op, x.push_back(op);

        while (q--)
        {
            cin >> b >> y >> r;
            bool flag = true; //面朝方向， T为正半轴， 反之负半轴

            bool cflag = false; //是否输出过

            bool nflag = false, lflag = false; //判断两边是否打不过， 若两边都打不过则在此区间循环，不增加攻击力

            int nexts = lower_bound(x.begin(), x.end(), y) - x.begin(); // 获取当前位置正方向下一次面对的敌人
            int lasts = nexts - 1;                                      //获取当前位置副半轴方向所需面对的敌人
            int lens = x.size();
            // cout << nexts << ' ' << lens << '\n';
            if (nexts >= lens)
            {
                cout << b << ' ';
                continue;
            }
            // cout << 1 << '\n';
            while (r)
            {
                // cout << nexts << '\n';
                if (nflag && lflag)
                {
                    cout << b << ' ';
                    cflag = true;
                    break;
                }

                if (flag)
                {
                    if (nexts >= lens)
                    {
                        cout << b << ' ';
                        cflag = true;
                        break;
                    } // 若正前方已无敌人，则转向不了且将一直走下去不增加攻击力

                    int dir = x[nexts];
                    if (dir - y > r)
                    {
                        cout << b << ' ';
                        cflag = true;
                        break;
                    } // 如果时间不足

                    r -= dir - y;
                    y = dir;
                    if (b >= a[nexts])
                        b += a[nexts++], nflag = lflag = false;

                    else
                        nflag = true, flag = false;
                }

                else
                {
                    if (lasts < 0)
                    {
                        cout << b << ' ';
                        cflag = true;
                        break;
                    } //同上

                    int dir = x[lasts];

                    if (y - dir > r)
                    {
                        cout << b << ' ';
                        cflag = true;
                        break;
                    } //同上

                    r -= y - dir;
                    y = dir;
                    if (b >= a[lasts])
                        b += a[lasts--], nflag = lflag = false;

                    else
                        lflag = true, flag = true;
                    // cout << y << ' ' << b << ' ' << r << ' ' << lasts << '\n';
                }
            }
            if (!cflag)
                cout << b << ' ';
        }
        cout << '\n';
    }
}

signed main()
{
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    ios::sync_with_stdio(false);
    cin.tie(0), cout.tie(0);
    cin >> c;
    solve1();
}