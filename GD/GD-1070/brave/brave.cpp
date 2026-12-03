#include <bits/stdc++.h>
using namespace std;

using i64   = int64_t;
using u64   = uint64_t;
using isize = ptrdiff_t;
using usize = size_t;

int fast_io = []() {
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    return 0;
}();

constexpr usize N = 5e5;

usize c, t;
usize n, q;
i64 arr[N + 5];
i64 pos[N + 5];
i64 sum[N + 5];

void input() {
    cin >> n >> q;
    for (usize i = 1; i <= n; i++) {
        cin >> arr[i];
    } for (usize i = 1; i <= n; i++) {
        cin >> pos[i];
    }
}

void solve() {
    while (q--) {
        i64 val, now, len;
        cin >> val >> now >> len;
        usize r = lower_bound(pos+1, pos+n+1, now) - pos;
        usize l = r - 1;
        while (len >= 0) {
            auto tmp = make_pair(l, r);
            while (r <= n && len >= pos[r] - now && val >= arr[r]) {
                val += arr[r];
                r += 1;
            } if (r > n) break;
            len -= (pos[r] - now) * 2;
            while (l >= 1 && len >= now - pos[l] && val >= arr[l]) {
                val += arr[l];
                l -= 1;
            } if (l < 1) break; 
            len -= (now - pos[l]) * 2;
            if (make_pair(l, r) == tmp) break;
        } cout << val << " ";
    } cout << '\n';
}

void solve_subC() {
    i64 s = 0;
    for (usize i = 1; i <= n; i++) {
        s += arr[i];
        sum[i] = s;
        arr[i] = max(arr[i-1], arr[i] - (s - arr[i]));
    } while (q--) {
        i64 val, now, len;
        cin >> val >> now >> len;
        usize l = 0;
        usize r = n + 1;
        while (l+1 < r) {
            usize mid = (l+r) >> 1;
            if (arr[mid] <= val && pos[mid]-now <= len) l = mid;
            else r = mid;
        } cout << val + sum[l] << " ";
    } cout << '\n';
}

void solve_subB() {
    for (usize i = 1; i <= n; i++) {
        sum[i] = sum[i-1] + arr[i];
    } while (q--) {
        bool flag = false;
        i64 val, now, len;
        cin >> val >> now >> len;
        usize r = lower_bound(pos+1, pos+n+1, now) - pos;
        usize l = r - 1;
        usize tmp_val = val;
        while (len >= 0) {
            auto tmp = make_pair(l, r);
            while (r <= n && len >= pos[r] - now && val >= arr[r] && val < 30) {
                val += arr[r];
                r += 1;
            } if (val >= 30) {
                usize ll = r - 1;
                usize rr = n + 1;
                while (ll + 1 < rr) {
                    usize mid = (ll + rr) >> 1;
                    if (pos[mid] - now <= len) ll = mid;
                    else rr = mid;
                } r = ll; flag = true; break;
            } if (r > n) break; len -= (pos[r] - now) * 2;
            while (l >= 1 && len >= now - pos[l] && val >= arr[l] && val < 30) {
                val += arr[l];
                l -= 1;
            } if (val >= 30) {
                usize ll = 0;
                usize rr = l + 1;
                while (ll + 1 < rr) {
                    usize mid = (ll + rr) >> 1;
                    if (now - pos[mid] <= len) rr = mid;
                    else ll = mid;
                } l = rr; break;
            } if (l < 1) break; len -= (now - pos[l]) * 2;
            if (make_pair(l, r) == tmp) break;
        } if (val < 30) cout << val << " ";
        else cout << tmp_val + (flag ? sum[r] - sum[l] : sum[r-1] - sum[l-1]) << " ";
    } cout << '\n';
}

int main() {
    cin >> c >> t;
    while (t--) {
        input();
        if (c >= 15 && c <= 17) solve_subC();
        else if (c >= 10 && c <= 12) solve_subB();
        else solve();
    } return 0;
}