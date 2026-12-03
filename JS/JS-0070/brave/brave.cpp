#include <iostream>
#include <cstring>
#include <algorithm>

using namespace std;

#define int long long
const int N = 500005;

int a[N], b[N], s[N];
int maxx1[N], maxx2[N];

signed main()
{
    ios::sync_with_stdio(false);
    cout.tie(0), cin.tie(0);

    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);

    int c, t; cin >> c >> t;
    while (t--)
    {
        int n, q; cin >> n >> q;
        for (int i = 1; i <= n; i++)
        {
            cin >> a[i];
            s[i] = s[i - 1] + a[i];
        }
        for (int i = 1; i <= n; i++) cin >> b[i];

        for (int i = 1; i <= q; i++)
        {
            int attack, pos, tim; cin >> attack >> pos >> tim;
            int ini = upper_bound(b + 1, b + n + 1, pos) - b - 1;
            if (b[n] < pos)
            {
               cout << attack << ' ';
                continue;
            }
            if (b[1] > pos)
            {
                int l = 1, r = n, ans = -1;
                while (l <= r)
                {
                    int mid = l + r >> 1;
                    if (b[mid] - pos <= tim && s[mid - 1] + attack >= a[mid])
                    {
                        ans = mid;
                        l = mid + 1;
                    }
                    else r = mid - 1;
                }
                if (ans != -1) cout << s[ans] + attack << ' ';
                continue;
            }

            maxx1[0] = maxx2[n + 1] = -1e9;
            for (int i = ini + 1; i <= n; i++) maxx1[i] = max(maxx1[i - 1], a[i] - s[i - 1]);
            for (int i = ini; i >= 1; i--) maxx2[i] = max(maxx2[i + 1], a[i] + s[i]);

            int tar1 = ini, tar2 = ini + 1;
            for (int _ = 1; tim > 0; _ ^= 1)
            {
                if (_ & 1)
                {
                    int l = tar1 + 1, r = n, tmp = tar1;
                    while (l <= r)
                    {
                        int mid = l + r >> 1; int all = b[mid] - pos;
                        if (attack - s[tar1] >= maxx1[mid] && tim >= all)
                        {
                            tmp = mid;
                            l = mid + 1;
                        }
                        else r = mid - 1;
                    }
                    if (tmp == tar1) break;
                    int all = pos - b[tmp];
                    attack += s[tmp] - s[tar1]; tar1 = tmp;
                    tim -= all * 2;
                }
                else
                {
                    int l = 1, r = tar2 - 1, tmp = tar2;
                    while (l <= r)
                    {
                        int mid = l + r >> 1; int all = pos - b[mid];
                        if (attack + s[tar2 - 1] >= maxx2[mid] && tim >= all)
                        {
                            tmp = mid;
                            l = mid + 1;
                        }
                        else r = mid - 1;
                    }
                    if (tmp == tar2) break;
                    int all = pos - b[tmp];
                    attack += s[tar2] - s[tmp - 1]; tar2 = tmp;
                    tim -= all * 2;
                }
            }

            cout << attack << ' ';
        }
        cout << '\n';
    }

    return 0;
}
/*
0 1
6 1
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
*/
