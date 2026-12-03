#include <bits/stdc++.h>
using namespace std;

typedef long long ll;
const int MAXN = 5e5 + 11;

ll n, q;
ll m;
ll a[MAXN], x[MAXN], b[MAXN], y[MAXN], r[MAXN];
ll s[MAXN];
ll mp[MAXN];
ll d[MAXN], sd[MAXN];
ll cnt[MAXN];
ll passby[MAXN];
ll ans = 0;

signed main()
{
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    ll c, t;
    cin >> c >> t;
    while (t--) {
        cin >> n >> q;
        ans = 0;
        for (ll i = 1; i <= n; i++) {
            cin >> a[i];
            s[i] += s[i - 1] + a[i];
        }
        for (ll i = 1; i <= n; i++) {
            cin >> x[i];
            mp[i] = a[i];
            d[i] = x[i] - x[i - 1];
            sd[i] = sd[i - 1] + d[i];
        }
        for (ll i = 1; i <= q; i++) {
            ll id = 1000000 * t + i;
            cin >> b[i] >> y[i] >> r[i];

            ll cur = 0, now = y[i], lst = r[i], ans = b[i];
            ll sum = 0;
            int way = 1;
            if (now < x[1]) cur = 1;
            else if (now > x[n]) {cout << ans << " "; continue; }
            else cur = lower_bound(x + 1, x + n + 1, now) - x;
            //cout << "#" << cur << " " << now << "\n";
            while (lst >= 0) {
                //cout << "#" << cur << " " << now << " " << lst << "\n";
                if (x[cur] == now && cur != 0) {
                    if (ans >= a[cur]) {
                        if (cnt[cur] != id) {ans += a[cur]; cnt[cur] = id; sum++;}
                        if (way == 1) {
                            if (cur + 1 <= n) cur += 1;
                            else break;
                        }
                        else {
                            if (cur - 1 >= 1) cur -= 1;
                            else break;
                        }
                    }
                    else {
                        if (way == 1) {
                            way = 2;
                            if (cur - 1 >= 1) cur -= 1;
                            else break;
                        }
                        else {
                            way = 1;
                            if (cur + 1 <= n) cur += 1;
                            else break;
                        }

                        if (passby[cur] == id && sum == 0)
                            break;
                        sum = 0;
                        passby[cur] = id;
                    }
                }
                if (way == 1) {
                    if (lst >= x[cur] - now) {
                        lst -= x[cur] - now;
                        now = x[cur];
                    }
                    else
                        break;
                }
                else {
                    if (lst >= now - x[cur]) {
                        lst -= now - cur;
                        now = x[cur];
                    }
                    else
                        break;
                }
            }
            cout << ans << " ";
        }
        cout << "\n";
    }

    cout.flush();
    return 0;
}
