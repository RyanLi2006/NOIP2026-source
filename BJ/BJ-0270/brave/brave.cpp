#include <iostream>
// #include <fstream>
using namespace std;

// ifstream cin("brave.in");
// ofstream cout("brave.out");
// ofstream fout("debug.out");
typedef long long ll;
int n, q;
ll a[500001], x[500001];
ll b[500001], y[500001], r[500001];
bool die[500001];
int getpu(int i)
{
    int l = 1, r = n, pos = n+1;
    // pos y右面第一个怪的下标
    while (l <= r)
    {
        int mid = (l + r) >> 1;
        if (x[mid] > i)
            r = mid - 1, pos = mid;
        else 
            l = mid + 1;
    }
    while (pos <= n && die[pos]) pos++;
    if (pos > n) pos = -1;
    return pos;
    
}
int getpd(int i)
{
    int l = 1, r = n, pos = 0;
    // pos y左面第一个怪的下标
    while (l <= r)
    {
        int mid = (l + r) >> 1;
        if (x[mid] < i)
            l = mid + 1, pos = mid;
        else 
            r = mid - 1;
    }
    while (pos > 0 && die[pos]) pos--;
    if (pos <= 0) pos = -1;
    return pos;
}
ll sum[500001];
void workC(int _)
{
    for (int i = 1; i <= n; i++)
        sum[i] = sum[i-1] + a[i];
    for (int i = 1; i <= q; i++)
    {
        if (_ != 1 || i != 9) continue;
        int u = 1, v = n, ans = 0;
        while (u <= v)
        {
            int mid = (u + v) >> 1;
            if (b[i] + sum[mid-1] >= a[mid] && abs(x[mid] - y[i]) <= r[i])
                u = mid + 1, ans = mid;
            else 
                v = mid - 1;
        }
        cout << b[i] + sum[ans] << " ";
        // cout << b[i] << endl;
    }
    cout << endl;
}

int main()
{
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    ios::sync_with_stdio(false);
    int _c, _t;
    cin >> _c >> _t;
    for (int _ = 1; _ <= _t; _++)
    {
        cin >> n >> q;
        for (int i = 1; i <= n; i++)
            cin >> a[i];
        for (int i = 1; i <= n; i++)
            cin >> x[i];
        for (int i = 1; i <= q; i++)
            cin >> b[i] >> y[i] >> r[i];
        
        if (_c >= 15 && _c <= 17)
        {
            workC(_);
            continue;
        }

        // 以下为暴力 + 性质A 暴力可以跑过性质A
        // if (_ != 29) continue;
        // cout << n << " " << q << endl;
        // for (int i = 1; i <= n; i++) cout << a[i] << " ";
        // cout << "\n";
        // for (int i = 1; i <= n; i++) cout << x[i] << " ";
        // cout << "\n";
        // for (int i = 1; i <= q; i++) cout << b[i] << " " << y[i] << " " << r[i] << endl;
        // cout << "\n";
        for (int i = 1; i <= q; i++)
        {
            // if (_ != 2 || i != 17) continue;
            for (int i = 1; i <= n; i++) die[i] = false;
            int id, pos = y[i]; // pos 当前勇士的位置
            bool face = 1; // 1 right   0 left
            while (r[i] > 0)
            {
                // 特判：如果两头的怪都打不了 勇士会在里面把剩余r[i]步走完 特判直接break
                int ta = getpu(pos), tb = getpd(pos);
                if (ta == -1 && tb == -1) break; // 清图 走了
                if (ta == -1 && a[tb] > b[i]) break; // 左面没了 右面打不过
                if (a[ta] > b[i] && tb == -1) break; // 左面打不过 右面没了
                if (a[ta] > b[i] && a[tb] > b[i]) break; // 左右都打不过

                if (face == 1)
                    id = ta;
                else id = tb;
                if (id == -1) break; // 面前没怪了
                if (abs(pos - x[id]) > r[i]) break; // 剩下的时间不够走到下一个怪的
                if (b[i] >= a[id]) // 打怪判断
                {
                    b[i] += a[id], die[id] = true;
                }
                else
                    face = face ^ 1; // 转头
                r[i] -= abs(pos - x[id]); // 勇士去了 但打不过 攻击力不变 消耗时间 
                pos = x[id];
            }
            cout << b[i] << " \n"[i == q];
        }
    }
    return 0;
}