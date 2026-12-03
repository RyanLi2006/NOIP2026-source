#include <bits/stdc++.h>
#define int long long
#define pb emplace_back
#define pii pair <int, int>
#define chkmx(a, b) (a = max(a, (b)))
#define chkmn(a, b) (a = min(a, (b)))
#define ld(x) (lower_bound(disc.begin(), disc.end(), x) - disc.begin())
using namespace std;
const int N = 5e5 + 5, K = 50;
int type, n, q, a[N], x[N], cnt[K][N], sum[K][N], lto[K][N], rto[K][N], ID;
pii get(int level, int l, int r){
    if (!level) return {0, 0};
    return {cnt[level - 1][r] - cnt[level - 1][l - 1], sum[level - 1][r] - sum[level - 1][l - 1]};
};
void solve(){
    ID ++;
    cin >> n >> q;
    vector <int> disc;
    for (int i = 1; i <= n; i ++) cin >> a[i];
    a[0] = a[n + 1] = 1;
    for (int i = 1; i <= n; i ++) cin >> x[i], disc.pb(x[i]);
    x[0] = -2e15, x[n + 1] = 2e15;
    for (int k = 0; k < K; k ++){
        for (int i = 1; i <= n; i ++){
            cnt[k][i] = cnt[k][i - 1] + (__lg(a[i]) == k);
            sum[k][i] = sum[k][i - 1] + (__lg(a[i]) == k) * a[i];
        }
        for (int i = 1; i <= n; i ++) 
            if (k) cnt[k][i] += cnt[k - 1][i], sum[k][i] += sum[k - 1][i];
        for (int i = n, lst = n + 1; i >= 1; i --){
            if (__lg(a[i]) >= k) lst = i;
            rto[k][i] = lst;
        }
        for (int i = 1, lst = 0; i <= n; i ++){
            if (__lg(a[i]) >= k) lst = i;
            lto[k][i] = lst;
        }
    }
    sort(disc.begin(), disc.end());
    // if (ID == 99721){
    //     cerr << n << ' ' << q << endl;
    //     for (int i = 1; i <= n; i ++) cerr << a[i] << " \n"[i == n];
    //     for (int i = 1; i <= n; i ++) cerr << x[i] << " \n"[i == n];
    // }
    while (q --){
        int b, y, t; cin >> b >> y >> t;
        // if (ID == 99721) cerr << b << ' ' << y << ' ' << t << endl;
        int nw = ld(y) + 1, level = __lg(b), L = nw - 1, R = nw, d = 1;
        if (x[nw] - y > t){
            cout << b << ' ';
            continue;
        }
        t -= x[nw] - y;
        int lst = level, cnt = 0;
        while (true){
            if (level == lst) cnt ++;
            else lst = level, cnt = 0;
            if (cnt > 8){
                break;
            }
            // cerr << d << ' ' << L << ' ' << R << ' ' << b << ' ' << t  << endl;
            if (d == 1){
                int target = rto[level][R];
                // cerr << level << ' ' << R << ' ' << target << endl;
                int dis = x[target] - x[R];
                // cerr << target << endl;
                if (dis > t){
                    int l = R, r= target, ans = -1;
                    while (l <= r){
                        int mid = (l + r) >> 1;
                        if (x[mid] - x[R] <= t) ans = mid, l = mid + 1;
                        else r = mid - 1;
                    }
                    b += get(level, R, ans).second;
                    break;
                }
                t -= dis;
                if (target > R){
                    b += get(level, R, target - 1).second, R = target, level = __lg(b);
                }else{
                    if (b >= a[target]){
                        b += a[target], level = __lg(b), R = target + 1;
                        int dis = x[R] - x[target];
                        if (dis > t) break;
                        t -= dis;
                    }else{
                        d = -1;
                        int dis = x[target] - x[L];
                        if (dis > t) break;
                        t -= dis;
                    }
    //     cerr << n << ' ' << q << endl;
    //     for (int i = 1; i <= n; i ++) cerr << a[i] << " \n"[i == n];
    //     for (int i = 1; i <= n; i ++) cerr << x[i] << " \n"[i == n];
    // }
                }
            }else{
                int target = lto[level][L];
                // cerr << target << endl;
                int dis = x[L] - x[target];
                if (dis > t){
                    int l = target, r = L, ans = -1;
                    while (l <= r){
                        int mid = (l + r) >> 1;
                        if (x[L] - x[mid] <= t) ans = mid, r = mid - 1;
                        else l = mid + 1;
                    }
                    b += get(level, ans, L).second;
                    break;
                }
                t -= dis;
                if (target < L){//!!
                    b += get(level, target + 1, L).second, L = target, level = __lg(b);
                }else{
                    if (b >= a[target]){
                        b += a[target], level = __lg(b), L = target - 1;
                        int dis = x[target] - x[L];
                        if (dis > t) break;
                        t -= dis;
                    }else{
                        d = 1;
                        int dis = x[R] - x[L];
                        if (dis > t) break;
                        t -= dis;
                    }
                }
            }
        }
        cout << b << ' ';
    }
    cout << '\n';
}
signed main(){
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    cin.tie(0)->sync_with_stdio(0);
    int _ = 1; cin >> type >> _;
    while (_ --) solve();
    return 0;
}