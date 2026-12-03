#include <bits/stdc++.h>
using namespace std;
#define int long long
const int N = 5e5 + 10;
int C, T, n, Q, x[N], a[N], s[N];
inline int dis(int l, int r) {
    return x[r] - x[l];
}
inline bool check(int &tim, int l, int r) {
    if (tim < dis(l, r)) return 1;
    tim -= dis(l, r); return 0;
}
int maxn;
int calcl(int L, int R, int tim) {
    int l = 1, r = L, mid, ans = L;
    while (l <= r) {
        mid = (l + r) / 2;
        if (dis(mid, L) <= tim) ans = mid, r = mid - 1;
        else l = mid + 1;
    } return ans;
}
int calcr(int L, int R, int tim) {
    int l = R, r = n, mid, ans = R;
    while (l <= r) {
        mid = (l + r) / 2;
        if (dis(R, mid) <= tim) ans = mid, l = mid + 1;
        else r = mid - 1;
    } return ans;
}
bool extendl(int &l, int &r, int &tim, int b) {
    while (l > 1 && a[l - 1] <= s[r] - s[l - 1] + b) {
        if (check(tim, l - 1, l)) return 1; l --;
        if (10 <= C && C <= 12 && maxn <= s[r] - s[l - 1] + b) {l = calcl(l, r, tim); break;}
    } return (l == 1);
}
bool extendr(int &l, int &r, int &tim, int b) {
    while (r < n && a[r + 1] <= s[r] - s[l - 1] + b) {
        if (check(tim, r, r + 1)) return 1; r ++;
        if (10 <= C && C <= 12 && maxn <= s[r] - s[l - 1] + b) {r = calcr(l, r, tim); break;}
    } return (r == n);
}
int totT;
void solve() {
    cin >> n >> Q; totT ++;
    for (int i = 1;i <= n;i ++) cin >> a[i];
    for (int i = 1;i <= n;i ++) cin >> x[i];
    if (totT == 72) {
        cout << n << " " << Q << "\n";
        for (int i = 1;i <= n;i ++) cout << a[i] << " "; cout << "\n";
        for (int i = 1;i <= n;i ++) cout << x[i] << " ";
    }
    for (int i = 1;i <= n;i ++) s[i] = s[i - 1] + a[i];
    int maxn = 0;
    for (int i = 1;i <= n;i ++) maxn = max(maxn, a[i]);
    while (Q --) {
        int b, y, tim; cin >> b >> y >> tim;
        if (totT == 72) cout << b << " " << y << " " << tim << "\n";
        // int id = lower_bound(x + 1, x + n + 1, y) - x;
        // if (id == n + 1 || x[id] - y > tim) {cout << b << " "; continue; }
        // tim -= x[id] - y; int l, r;
        // if (a[id] > b) {
        //     if (id >= 2 && a[id - 1] <= b && dis(id - 1, id) <= tim) {
        //         l = r = id - 1; tim -= dis(id - 1, id);
        //         if (extendl(l, r, tim, b)) {
        //             cout << s[r] - s[l - 1] + b << " ";
        //             continue;
        //         }
        //         if (check(tim, l, r)) {
        //             cout << s[r] - s[l - 1] + b << " ";
        //             continue;
        //         }
        //     } else {cout << b << " "; continue;}
        // } else l = r = id;
        // //cerr << "[Err] " << l << " " << r << " " << id << "\n";

        // int curl, curr; curl = curr = -1;
        // while (1) {
        //     curl = l, curr = r;
        //     if (extendr(l, r, tim, b)) {
        //         cout << s[r] - s[l - 1] + b << " ";
        //         break;
        //     }
        //     if (check(tim, l, r)) {
        //         cout << s[r] - s[l - 1] + b << " ";
        //         break;
        //     }
        //     if (extendl(l, r, tim, b)) {
        //         cout << s[r] - s[l - 1] + b << " ";
        //         break;
        //     }
        //     if (check(tim, l, r)) {
        //         cout << s[r] - s[l - 1] + b << " ";
        //         break;
        //     }
        //     if (curl == l && curr == r) {
        //         cout << s[r] - s[l - 1] + b << " ";
        //         break;
        //     }
        // } // cerr << "[Err] " << l << " " << r << "\n";
    } cout << "\n";
}
#define pii pair<int, int>
#define fi first
#define se second
int c[N];
void solveC() {
    cin >> n >> Q;
    for (int i = 1;i <= n;i ++) cin >> a[i];
    for (int i = 1;i <= n;i ++) cin >> x[i];
    for (int i = 1;i <= n;i ++) s[i] = s[i - 1] + a[i];
    for (int i = 1;i <= n;i ++) c[i] = a[i] - s[i - 1];
    vector<pii> w; pii cur;
    for (int i = 1;i <= n;i ++) {
        if (w.empty() || cur.first < c[i]) {
            cur = {c[i], i};
            w.push_back(cur);
        }
    } vector<int> v;
    for (int i = 1;i <= n;i ++) {
        v.push_back(x[i] - x[1]);
    }
    while (Q --) {
        int b, y, tim; cin >> b >> y >> tim;
        if (x[1] - y > tim) {
            cout << b << "\n";
            continue;
        }
        tim -= x[1] - y; 
        int id = upper_bound(w.begin(), w.end(), make_pair(b, N)) - w.begin() + 1; id = w[id].second - 1;
        int id2 = lower_bound(v.begin(), v.end(), tim) - v.begin(); id2 ++;
        cout << s[min(id, id2)] + b << "\n";
    }
}
signed main() {
    ios::sync_with_stdio(0);
    cin.tie(0), cout.tie(0);
    freopen("brave2.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    cin >> C >> T;
    if (15 <= C && C <= 17) {while (T --) solveC(); return 0;}
    while (T --) solve();
}