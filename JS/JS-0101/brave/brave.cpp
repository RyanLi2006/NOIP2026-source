#include <bits/stdc++.h>

using namespace std;

typedef long long LL;
const int N = 5e5 + 10;
int a[N], x[N], n;
LL s[N];

LL solve_c(int b, int y, LL r)
{
    int le = 1, rt = n, mid;
    while (le < rt)
    {
        mid = (le + rt) / 2;
        if (s[mid - 1] + b < a[mid]) r = mid;
        else le = mid + 1;
    }
    int p1 = le - 1;
    int p2 = upper_bound(x + 1, x + 1 + n, (LL)y + r) - x - 1;
    return s[min(p1, p2)] + b;
}

LL solve1(int b, int y, LL r)
{
    int nxt = upper_bound(x + 1, x + 1 + n, y) - x;
    int dir = 1, last = nxt - 1, pos; LL cur = b;
    int bad = 0;
    bool flag = false, first = true;
    if (y > x[n]) return b;
    while (!flag && bad < 2)
    {
        bad++;
        while (true) 
        {
            if (first)
            {
                if (abs(y - x[nxt]) > r)
                {
                    flag = true; break;
                } 
                r -= abs(y - x[nxt]);
                first = false;
            }
            else
            {
                if (abs(x[pos] - x[nxt]) > r)
                {
                    flag = true; break;
                } 
                r -= abs(x[pos] - x[nxt]);
            }
            pos = nxt;
            if (nxt && nxt <= n && cur >= a[nxt])
            {
                cur += a[nxt], nxt += dir; 
                bad++;
            }
            else break;
        }
        nxt = last; last = pos;
        dir *= -1; 
    }
    return cur;
}

int main()
{
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr);
    int c, t; cin >> c >> t;
    while (t--)
    {
        int q; cin >> n >> q;
        for (int i = 1; i <= n; i++) 
        {
            cin >> a[i]; s[i] = s[i - 1] + a[i];
        }
        for (int i = 1; i <= n; i++) cin >> x[i];
        while (q--)
        {
            LL b, y, r; cin >> b >> y >> r;
            if (c >= 15 && c <= 17) cout << solve_c(b, y, r) << " ";
            else cout << solve1(b, y, r) << " ";
        }
        cout << "\n";
    }
    return 0;
}