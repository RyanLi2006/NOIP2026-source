#include <bits/stdc++.h>
#define int long long
using namespace std;
using pii = pair<int, int>;
/*

check MLE!!!
check MLE!!!
check MLE!!!
check MLE!!!
check MLE!!!
check MLE!!!

*/
int task, t, n, q, a[500005], pos[500005], cnt[500005], val[500005], mx[500005], pre[500005];
signed main(){
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    ios::sync_with_stdio(false);
    cin.tie(0); cout.tie(0);
    cin >> task >> t;
    for (int T = 1; T <= t; T++){
        cin >> n >> q;
        for (int i = 1; i <= n; i++) cin >> a[i];
        pos[0] = -1e18;
        for (int i = 1; i <= n; i++) cin >> pos[i];
        if (task == 15 || task == 16 || task == 17){
            for (int i = 1; i <= n; i++){
                pre[i] = pre[i - 1] + a[i];
                val[i] = i < n ? a[i + 1] - pre[i] : (int)1e18;
                mx[i] = max(mx[i - 1], val[i]);
                //cout << val[i] << " ";
            }
            //cout << "\n";
            while (q--){
                int s, p, ti; cin >> s >> p >> ti;
                if (ti < pos[1] - p) cout << s << " ";
                else {
                    ti -= pos[1] - p;
                    int L = upper_bound(pos + 1, pos + n + 1, pos[1] + ti) - pos - 1;
                    int l = 1, r = L, ans = L;
                    while (l <= r){
                        int mid = (l + r) >> 1;
                        if (mx[mid] > s) ans = mid, r = mid - 1;
                        else l = mid + 1;
                    }
                    cout << s + pre[ans] << " ";
                }
            }
            cout << "\n";
            continue;
        }
        while (q--){
            int s, p, ti; cin >> s >> p >> ti;
            int L = lower_bound(pos, pos + n + 1, p) - pos, R = L - 1, flg = 1, last = p;
            for (int i = 1; i <= n; i++) cnt[i] = 0;
            while (1){
                //if (T == 29) cout << L << " " << R << " " << flg << " " << last << " " << ti << " " << s << "  ";
                if (flg){
                    if (R >= n || a[R + 1] > s && cnt[R + 1] || ti < abs(last - pos[R + 1])) break;
                    if (a[R + 1] <= s) s += a[R + 1], R++, ti -= abs(last - pos[R]), last = pos[R];
                    else cnt[R + 1]++, flg ^= 1, ti -= abs(last - pos[R + 1]), last = pos[R + 1];
                } else {
                    if (L <= 1 || a[L - 1] > s && cnt[L - 1] || ti < abs(last - pos[L - 1])) break;
                    if (a[L - 1] <= s) s += a[L - 1], L--, ti -= abs(last - pos[L]), last = pos[L];
                    else cnt[L - 1]++, flg ^= 1, ti -= abs(last - pos[L - 1]), last = pos[L - 1];
                }
                //if (T == 29) cout << L << " " << R << " " << flg << " " << last << " " << ti << " " << s << "  ";
            }
            cout << s << " ";
        }
        cout << "\n";
    }
    return 0;
}

