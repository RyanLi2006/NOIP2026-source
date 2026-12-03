#include <bits/stdc++.h>
#define debug(x) cerr << #x << " " << x << '\n';

using namespace std;
typedef long long ll;

void solve()
{
    int n, q;
    cin >> n >> q;
    vector<int> a(n);
    for (int i = 0; i < n; i++)
        cin >> a[i];
    vector<int> x(n);
    for (int i = 0; i < n; i++)
        cin >> x[i];
    map<int, int> mp;
    for (int i = 0; i < n; i++)
        mp[x[i]] = a[i];

    while (q--) {
        int b, y;
        ll r;
        cin >> b >> y >> r;
        bool fx = 1;
        int cnt = 0;
        ll lastb = -1;
        while (true) {
            if (lastb == b)
                cnt++;
            if (cnt > 2)
                break;
            if (fx) {
                if (y == x.back())
                    break;
                auto p = *mp.upper_bound(y);
                const int spend_time = p.first - y;
                if (r >= spend_time) {
                    r -= spend_time;
                    y = p.first;
                    lastb = b;
                    if (b >= p.second)
                        b += p.second;
                    else
                        fx ^= 1;
                } else
                    break;
            } else {
                if (y == *x.begin())
                    break;
                auto it = mp.lower_bound(y);
                it--;
                auto p = *it;
                const int spend_time = y - p.first;
                if (r >= spend_time) {
                    r -= spend_time;
                    y = p.first;
                    lastb = b;
                    if (b >= p.second)
                        b += p.second;
                    else
                        fx ^= 1;
                } else
                    break;
            }
        }
        cout << b << ' ';
    }
    cout << '\n';
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);

    int c, T = 1;
    cin >> c >> T;
    while (T--)
        solve();
    return 0;
}