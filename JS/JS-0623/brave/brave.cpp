// 我喜欢 nt 喵
#include <bits/stdc++.h>
using namespace std;

/*
15 1
4 3
9 1 7 8
1 2 3 4
1 -1 3
10 -3 6
2 -2 3

15 1
4 2
1 7 8 9
1 2 3 4
6 -1 10
5 -1 10
*/

#define int long long
const int N = 5e5+5, inf = 0x3f3f3f3f3f3f3f3f;
int n, q, a[N], p[N];
struct Node {
    int b, y, tim, id;
} que[N];
int ans[N], sum[N];

signed main()
{
    cin.tie(0)->sync_with_stdio(0);
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);

    int __, _;
    cin >> __ >> _;
    while (_--) {
        cin >> n >> q;
        for (int i = 1; i <= n; i++) {
            cin >> a[i];
            sum[i] = sum[i - 1] + a[i];
        }
        for (int i = 1; i <= n; i++) {
            cin >> p[i];
        }
        p[n + 1] = inf;
        p[0] = -inf;

        while (q--) {
            int b, y, tim;
            cin >> b >> y >> tim;
            int face = upper_bound(p + 1, p + n + 1, y) - p;
            bool way = true;    // true右 false左
            int l = face, r = face - 1;
            int ltr = -1, ltl = -1;
            bool jieduan = false;
            while (labs(p[face] - y) <= tim) {
                tim -= labs(p[face] - y);
                y = p[face];
                if (b < a[face]) {
                    if (way) {
                        way = false;
                        if (ltl == face) {
                            if (jieduan) {
                                break;
                            } else {
                                jieduan = true;
                            }
                        } else {
                            ltl = face;
                        }
                    } else {
                        way = true;
                        if (ltr == face) {
                            if (jieduan) {
                                break;
                            } else {
                                jieduan = true;
                            }
                        } else {
                            ltr = face;
                        }
                    }
                } else {
                    if (face < l || face > r) {
                        b += a[face];
                        face < l ? l-- : r++;
                    }
                }
                face += way ? 1 : -1;
                if (face > n || face < 1) {
                    break;
                }
            }
            cout << b << ' ';
        }
       
        cout << '\n';
    }

    return 0;
}