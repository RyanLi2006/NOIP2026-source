#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N = 5e5 + 10;
int c, n, q, s[N];
pair<int, int> a[N];
void work() {
    if(c == 10 || c== 11 ||c == 12) {
        cin >> n >> q;
        for(int i = 1; i <= n; i++) cin >> a[i].second, s[i] = s[i - 1] + a[i].second;
        for(int i = 1; i <= n; i++) cin >> a[i].first;
        sort(a + 1, a + n + 1);
        for(int i = 1; i <= q; i++) {
            int dam, pos, len; cin >> dam >> pos >> len;
            auto it = lower_bound(a + 1, a + n + 1, make_pair(pos, dam));
            if(it == (a + n + 1)) { cout << dam; if(i != q) cout << " "; continue; }
            int flag = 0, succ = (it - a), dir = 1, l = succ - 1, r = succ;
            while(len > 0) {
                len -= abs(a[succ].first - pos);
                if(len < 0) break;
                pos = a[succ].first;
                if(dam >= 30) {
                    if(dir == 1) {
                        if(a[n].first - pos <= len) { dam = dam + s[n] - s[succ - 1]; break; }
                        int can = pos + len;
                        int place = upper_bound(a + 1, a + n + 1, make_pair(can, dam)) - a - 1;
                        dam = dam + s[place] - s[succ - 1];
                        break;
                    } else {
                        if(a[n].first - pos <= len) { dam = dam + s[n] - s[succ - 1]; break; }
                        int can = pos + len;
                        int place = upper_bound(a + 1, a + n + 1, make_pair(can, dam)) - a;
                        dam = dam + s[succ] - s[place - 1];
                        break;
                    }
                }
                if(dam >= a[succ].second) {
                    flag = 0;
                    dam += a[succ].second;
                    if(dir == 1) {
                        succ = ++r;
                        if(succ > n) break;
                    } else {
                        succ = --l;
                        if(succ < 1) break;
                    }
                } else {
                    flag++;
                    dir ^= 1;
                    if(dir == 1) {
                        succ = r;
                        if(succ > n) break;
                    } else {
                        succ = l;
                        if(succ < 1) break;
                    }
                }
                if(flag >= 3) break;
            }
            cout << dam;
            if(i != q) cout << " ";
        }
        cout << "\n";
        return ;
    }
    cin >> n >> q;
    for(int i = 1; i <= n; i++) cin >> a[i].second;
    for(int i = 1; i <= n; i++) cin >> a[i].first;
    sort(a + 1, a + n + 1);
    for(int i = 1; i <= q; i++) {
        int dam, pos, len; cin >> dam >> pos >> len;
        auto it = lower_bound(a + 1, a + n + 1, make_pair(pos, dam));
        if(it == (a + n + 1)) { cout << dam; if(i != q) cout << " "; continue; }
        int flag = 0, succ = (it - a), dir = 1, l = succ - 1, r = succ;
        while(len > 0) {
            len -= abs(a[succ].first - pos);
            if(len < 0) break;
            pos = a[succ].first;
            if(dam >= a[succ].second) {
                flag = 0;
                dam += a[succ].second;
                if(dir == 1) {
                    succ = ++r;
                    if(succ > n) break;
                } else {
                    succ = --l;
                    if(succ < 1) break;
                }
            } else {
                flag++;
                dir ^= 1;
                if(dir == 1) {
                    succ = r;
                    if(succ > n) break;
                } else {
                    succ = l;
                    if(succ < 1) break;
                }
            }
            if(flag >= 3) break;
        }
        cout << dam;
        if(i != q) cout << " ";
    }
    cout << "\n";
    return ;
}
signed main() {
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    ios::sync_with_stdio(false);
    int t; cin >> c >> t;
    while(t--) work();
    return 0;
}