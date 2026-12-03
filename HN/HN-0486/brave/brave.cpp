#include <bits/stdc++.h>
#define ll long long
#define ld long double
#define ull unsigned long long
#define sqr(x) ((x) * (x))
using namespace std;

int CID;
constexpr unsigned int NR = 5e5 + 5;
int n, q;
ll a[NR], x[NR], s[NR];
vector<ll> vl[NR], vr[NR];
void solr(int pos) {
    if (vr[pos].size() == n + 3)
        return;
    vr[pos].resize(n + 3);
    ll sum = 0;
    for (int i = pos; i <= n; ++ i) {
        vr[pos][i] = max(vr[pos][i - 1], a[i] - sum);
        sum += a[i];
    }
    for (int i = n + 1; i < n + 3; ++ i)
        vr[pos][i] = LLONG_MAX;
}
void soll(int pos) {
    if (vl[pos].size() == n + 3)
        return;
    vl[pos].resize(n + 3);
    ll sum = 0;
    for (int i = pos; i > 0; -- i) {
        vl[pos][i] = max(vl[pos][i + 1], a[i] - sum);
        sum += a[i];
    }
    vl[pos][0] = LLONG_MAX;
}
int sch(int pos, ll b) {
    int l = 1, r = pos;
    while (l < r) {
        int mid = (l + r) >> 1;
        if (vl[pos][mid] <= b)
            r = mid;
        else
            l = mid + 1;
    }
    if (vl[pos][l] > b)
        return pos + 1;
    return l;
}
void solve() {
    cin >> n >> q;
    for (int i = 0; i <= n + 1; ++ i) {
        vl[i].clear();
        vr[i].clear();
    }
    for (int i = 1; i <= n; ++ i) {
        cin >> a[i];
        s[i] = s[i - 1] + a[i];
    }
    for (int i = 1; i <= n; ++ i)
        cin >> x[i];
    while (q --) {
        ll b, y, t;
        cin >> b >> y >> t;
        int pos = upper_bound(x + 1, x + n + 1, y) - x;
        // solr(pos);
        // soll(pos - 1);
        int l = pos, r = pos - 1, d = 1;
        t -= x[pos] - y;
        if (t < 0) {
            cout << b << ' ';
            continue;
        }
        if (b >= a[pos]) {
            b += a[pos];
            l = r = pos;
        } else {
            d = 0;
            t -= x[l] - x[r];
        }
        // cout << pos << ' ' << t << '\n';
        while (t > 0) {
            // cout << t << ' ' << l << ' ' << r << ' ' << d << ' ' << b << '\n';
            if (d == 1) {
                if (r == n || x[r + 1] - x[l] > t)
                    break;
                solr(r + 1);
                t -= x[r + 1] - x[l];
                int nr = min(upper_bound(x + 1, x + n + 1, x[r + 1] + t) - x - 1, upper_bound(vr[r + 1].begin(), vr[r + 1].end(), b) - vr[r + 1].begin() - 1);
                if (nr <= r)
                    break;
                t -= x[nr] - x[r + 1];
                b += s[nr] - s[r];
                r = nr;
            } else {
                if (l == 1 || x[r] - x[l - 1] > t)
                    return;
                soll(l - 1);
                t -= x[r] - x[l - 1];
                int nl = max((int)(lower_bound(x + 1, x + n + 1, x[l - 1] - t) - x), sch(l - 1, b));
                if (nl >= l)
                    break;
                t -= x[l - 1] - x[nl];
                b += s[l - 1] - s[nl - 1];
                l = nl;
            }
            // cout << ' ' << t << ' ' << l << ' ' << r << ' ' << d << ' ' << b << '\n';
            d = !d;
        }
        cout << b << ' ';
    }
    cout << '\n';
}

int main() {
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0), cout.tie(0);
    int oT_To = 1;
    cin >> CID >> oT_To;
    while (oT_To --)
        solve();
    return 0;
}
