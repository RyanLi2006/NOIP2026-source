#include <bits/stdc++.h>
using namespace std;

#define int long long

const int N = 5e5 + 10;
struct MOWU
{
    int x, a;
    bool vis = 0;
} mowu[N];


int c, t;

int n, q;
void solve()
{
    cin >> n >> q;
    for (int i = 1; i <= n; i++)
    {
        cin >> mowu[i].a;
    }
    for (int i = 1; i <= n; i++)
    {
        cin >> mowu[i].x;
    }
    sort(mowu + 1, mowu + n + 1, [](MOWU A, MOWU B)
         { return A.x < B.x; });
    for (int i = 1; i <= q; i++)
    {
    	vector<int> v;
        int b, y, r;
        cin >> b >> y >> r;
        bool flag = 0;
        int j = 1;
        // if flag = 0 mowu find brave to die;
        // if mowu_x - y >= 0 && mowu_x - y <= r && mowu.vis == 0(not die)
        // bravey = mowu_x  brave_vis = 1(die) j++
        // if not find;j++
        while (j <= n && j >= 0 && r >= 0)
        {
            if (flag == 0)
            {
                if (mowu[j].x - y >= 0 && mowu[j].x - y <= r && !mowu[j].vis)
                {
                    r -= (mowu[j].x - y);
                    if (mowu[j].a <= b)
                    {
                        b += mowu[j].a;
                    }
                    else
                    {
                        flag = 1;
                    }
                    y = mowu[j].x;
                    mowu[j].vis = 1;
                    v.push_back(j);
                }
                else
                {
                    j++;
                }
            }
            else
            {
                if (y - mowu[j].x >= 0 && y - mowu[j].x <= r && !mowu[j].vis)
                {
                    r -= (y - mowu[j].x);
                    if (mowu[j].a <= b)
                    {
                        b += mowu[j].a;
                    }
                    y = mowu[j].x;
                    mowu[j].vis = 1;
                    v.push_back(j);
                }
                else
                {
                    j--;
                }
            }
        }
        cout << b << " ";
        for (auto it : v)
        {
            mowu[it].vis = 0;
        }
    }
    cout << endl;
}

signed main()
{
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    cin >> c >> t;
    while (t--)
    {
        solve();
    }
    return 0;
}