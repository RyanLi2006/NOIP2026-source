#include <bits/stdc++.h>
using namespace std;
using ll = long long;

const int N = 5e5 + 10;

int n, q;
ll a[N], x[N];
ll st[N][20];
ll s[N];
int lst[N], nxt[N], lg2[N];
int idx;

ll gmx(int l, int r) {
    int lg = lg2[r - l + 1];
    return max(st[l][lg], st[r - (1 << lg) + 1][lg]);
}

void solve() {
    idx++;
    cin >> n >> q;

    for(int i = 0; i <= 19; i++) fill(st[i] + 1, st[i] + n + 1, 0);

    for(int i = 1; i <= n; i++) {
        cin >> a[i];
        s[i] = s[i - 1] + a[i];
        st[i][0] = a[i];
        lg2[i] = __lg(i);
    }

    for(int i = 1; i <= n; i++) cin >> x[i];

    for(int i = 1; i <= 18; i++) {
        for(int j = 1; j + (1 << i) - 1 <= n; j++) {
            st[j][i] = max(st[j][i - 1], st[j + (1 << (i - 1))][i - 1]);
        }
    }

    x[n + 1] = 2e9, x[0] = -2e9;

    for(int i = 1; i <= n; i++) {
        int l = 1, r = i - 1, ans = 0;
        while(l <= r) {
            int mid = (l + r) >> 1;
            if(gmx(mid, i) >= a[i] * 2) {
                ans = mid;
                l = mid + 1;
            } else {
                r = mid - 1;
            }
        }

        lst[i] = ans;

        l = i + 1, r = n, ans = n + 1;
        while(l <= r) {
            int mid = (l + r) >> 1;
            if(gmx(i, mid) >= a[i] * 2) {
                ans = mid;
                r = mid - 1;
            } else {
                l = mid + 1;
            }
        }

        nxt[i] = ans;
    }

    // if(idx == 67669) {
    //     freopen("t.txt", "w", stdout);
    //     cout << n << ' ' << q << '\n';
    //     for(int i = 1; i <= n; i++) {
    //         cout << a[i] << ' ';
    //     }
    //     cout << '\n';
    //     for(int i = 1; i <= n; i++) {
    //         cout << x[i] << ' ';
    //     }
    //     cout << '\n';
    // }

    while(q--) {
        
        ll b, y, r; cin >> b >> y >> r;
        ll L = y, R = y, lL = L, lR = R;

        // if(idx == 67669) {
        //     cout << b << ' ' << y << ' ' << r << '\n';
        // }

        ll rp = lower_bound(x + 1, x + n + 1, y) - x, lp = rp - 1;
        ll lstr = rp - 1, lstl = lp + 1;
        bool flag = 0;
        int cnt = 0;
        while(r >= 0) {
            if(!flag) {
                while(rp <= n && b + s[rp - 1] - s[lstr] >= a[rp] && r >= abs(x[rp] - R)) {
                    b += s[rp] - s[lstr];
                    lstr = rp;
                    r -= abs(x[rp] - R);
                    lR = R, R = x[rp];
                    rp = nxt[rp];
                }
                
                if((rp <= n && r < abs(x[rp] - R)) || rp > n) {
                    int ql = lstr, qr = min(rp, 1ll * n), ans = ql;
                    while(ql <= qr) {
                        int mid = (ql + qr) >> 1;
                        if(abs(x[mid] - R) <= r) {
                            ans = mid;
                            ql = mid + 1;
                        } else {
                            qr = mid - 1;
                        }
                    }

                    b += s[ans] - s[lstr];
                    r = 0;
                    break;
                } 
                else if(r >= abs(x[rp] - R)) {
                    b += s[rp - 1] - s[lstr];
                    lstr = rp - 1;
                    r -= abs(x[rp] - R);
                    lR = R, R = x[rp];
                }
            } else {
                while(lp && b + s[lstl - 1] - s[lp] >= a[lp] && r >= abs(x[lp] - L)) {
                    b += s[lstl - 1] - s[lp - 1];
                    r -= abs(x[lp] - L);
                    lstl = lp;
                    lL = L, L = x[lp];
                    lp = lst[lp];
                }

                if((lp && r < abs(x[lp] - L)) || !lp) {
                    int ql = max(lp, 1ll), qr = lstl, ans = qr;
                    while(ql <= qr) {
                        int mid = (ql + qr) >> 1;
                        if(abs(x[mid] - L) <= r) {
                            ans = mid;
                            qr = mid - 1;
                        } else {
                            ql = mid + 1;
                        }
                    }

                    b += s[lstl - 1] - s[ans - 1];
                    r = 0;
                    break;
                } 
                else if(abs(x[lp] - L) <= r) {
                    b += s[lstl - 1] - s[lp];
                    lstl = lp + 1;
                    r -= abs(x[lp] - L);
                    lL = L, L = x[lp];
                }
            }

            flag ^= 1;
            r -= R - L;

            if(lL == L && lR == R) {
                cnt++;
                if(cnt > 2) break;
            } else cnt = 0;
        }

        cout << b << ' ';
    }
    
    cout << '\n';
}

int main() {
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);

    cin.tie(nullptr)->sync_with_stdio(false);
    int c, t; cin >> c >> t;
    while(t--) {
        solve();
    }
}