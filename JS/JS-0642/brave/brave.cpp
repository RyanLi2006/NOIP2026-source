#include <bits/stdc++.h>
using namespace std;
#define int long long
#define _i128 __int128
#define oo 1000000000000000000
#define pii pair<int, int>
#define fi first
#define se second
#define for1(i, a, b) for (int i = (a); i <= (b); i++)
#define for2(i, a, b) for (int i = (a); i >= (b); i--)
const int N = 5e5 + 5;
int TT = 1, c;
int a[N], x[N];
int sa[N], ans[N];

struct query{
    int b, y, t, id;
    bool operator<(const query& a) const{
        return b < a.b;
    }
} Q[N];

void solve()
{
    int n, q; cin >> n >> q;
    for1(i, 1, n) cin >> a[i], sa[i] = sa[i - 1] + a[i];
    for1(i, 1, n) cin >> x[i];
    if (15 <= c && c <= 17){
        for1(i, 1, q) cin >> Q[i].b >> Q[i].y >> Q[i].t, Q[i].id = i;
        sort(Q + 1, Q + q + 1);
        int j = 1;
        for1(i, 1, q){
            int b = Q[i].b + sa[j - 1];
            while (j <= n && b >= a[j]) b += a[j], j++;
            int l = 1, r = j - 1, p = 0;
            while (l <= r){
                int mid = l + r >> 1;
                if (x[mid] - Q[i].y <= Q[i].t) p = mid, l = mid + 1;
                else r = mid - 1;
            }
            ans[Q[i].id] = Q[i].b + sa[p];
        }
        for1(i, 1, q) cout << ans[i] << " \n"[i == q];
    } else {
        while (q--){
            int b, y, t; cin >> b >> y >> t;
            int i = lower_bound(x + 1, x + n + 1, y) - x;
            if (i > n){
                cout << b << " ";
                continue;
            }
            int L = i - 1, R = i;
            t -= x[R] - y;
            if (t < 0){
                cout << b << " ";
                continue;
            }
            while (1){
                if (b < a[R] && b < a[L]) break;
                int j = R;
                while (j <= n && x[j] - x[R] <= t && b >= a[j]) b += a[j], j++;
                if (j > n || x[j] - x[R] > t) break;
                t -= x[j] - x[R];
                t -= x[j] - x[L];
                R = j;
                if (t < 0 || R > n) break;
                j = L;
                while (j && x[L] - x[j] <= t && b >= a[j]) b += a[j], j--;
                if (j < 1 || x[L] - x[j] > t) break;
                t -= x[L] - x[j];
                t -= x[R] - x[j];
                L = j;
                if (t < 0 || L < 1) break;
            }
            cout << b << " ";
        }
        cout << "\n";
    }
}

signed main()
{
    ios::sync_with_stdio(0);
    cin.tie(0), cout.tie(0);
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    cin >> c >> TT;
    while (TT--)
        solve();
    
    return 0;
}