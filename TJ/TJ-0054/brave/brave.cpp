#include <bits/stdc++.h>
using namespace std;
using ll = long long;

const int N = 5e5 + 10;

int a[N], x[N], vis[N];

int main() {
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    int c, t;
    cin >> c >> t;
    while(t--) {
        int n, q;
        cin >> n >> q;
        for(int i = 1; i <= n; i++) {
            cin >> a[i];
        }
        for(int i = 1; i <= n; i++) {
            cin >> x[i];
        }
        int ly = -1, lnow = -2;
        while(q--) {
            memset(vis, 0, sizeof vis);
            int y;
            ll b, r;
            int d = 1;
            cin >> b >> y >> r;
            if(ly == -1) {
                ly = y;
            }
            int now = -1;
            if(y < x[1]) {
                now = 0;
            } else if(y == ly && lnow != -2) {
                now = lnow;
            } else {
                int L = 1, R = n;
                while(L <= R) {
                    int mid = (L + R) >> 1;
                    if(x[mid] < y) {
                        L = mid + 1;
                    } else {
                        now = mid - 1;
                        R = mid - 1;
                    }
                }
            }
            lnow = now;
            int flag = 1;
            if(now == -1) {
                cout << b << ' ';
                flag = 0;
                continue;
            }
            int l = x[now+1] - y;
            if(r < l) {
                cout << b << ' ';
                flag = 0;
                continue;
            } else {
                if(b >= a[now+1]) {
                    b += a[now+1];
                    vis[now+1] = 1;
                } else {
                    d = -1;
                }
                now++;
                r -= l;
            }
            while(r >= 0 && flag) {
                if((now <= 1 && d == -1) || (now >= n && d == 1)) {
                    break;
                }
                l = abs(x[now+d] - x[now]);
                if(r < l) {
                    cout << b << ' ';
                    flag = 0;
                    break;
                } else {
                    now += d;
                    r -= l;
                    if(!vis[now]) {
                        if(b >= a[now]) {
                            b += a[now];
                            vis[now] = 1;
                        } else {
                            d = -d;
                        }
                    }
                }
            }
            if(flag) cout << b << ' ';
        }
        cout << '\n';
    }
    return 0;
}

