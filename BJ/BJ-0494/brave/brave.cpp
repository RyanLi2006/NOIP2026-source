#include <bits/stdc++.h>
using namespace std;

#define int long long

int c, t, n, q;
int a[500005], x[500005], suma[500005], b1[500005], cnt;

void solveB() {
    while(q--) {
      //      cout << "1\n";
        int b, y, r;
        cin >> b >> y >> r;
        int l = 1, r1 = n, st = -1;
        while(l <= r1) {
            int mid = (l + r1) >> 1;
            if(y <= x[mid]) {
                st = mid;
                r1 = mid - 1;
            } else {
                l = mid + 1;
            }
        }
  //  cout << "2\n";
        if(st == -1) {
            cout << b << " ";
            continue;
        }
        int now = y, lb = st - 1, rb = st, op = 1, flag = 0;
        for (int i = 1; i <= 60; ++i) {
            if(op == 1) {
       //         cout << rb << " " << r << "\n";
                if(rb > n) {
                    flag = 1;
                    break;
                }
                r -= (x[rb] - now < 0 ? now - x[rb] : x[rb] - now);
                if(r < 0) {
                    flag = 1;
                    break;
                }
                now = x[rb];
                if(b >= a[rb]) {
         //               cout << "oooo";
                    b += a[rb];
                    rb++;
                } else {
                    op = -1;
                }
            } else {
                if(lb <= 0) {
                    flag = 1;
                    break;
                }
                r -= (now - x[lb] < 0 ? x[lb] - now : now - x[lb]);
                if(r < 0) {
                    flag = 1;
                    break;
                }
                now = x[lb];
                if(b >= a[lb]) {
           //         cout << "YES";
                    b += a[lb];
                    lb--;
                } else {
                    op = 1;
                }
            }
        }
    //    cout << 3 << "\n";
        if(flag || b < 30) {
            cout << b << " ";
            continue;
        }
        if(op == 1) {
            int l = rb, r1 = n, ans = -1;
            while(l <= r1) {
                int mid = (l + r1) >> 1;
                if(x[mid] - now <= r) {
                    ans = mid;
                    l = mid + 1;
                } else {
                    r1 = mid - 1;
                }
            }
            if(ans > 0) {
                cout << b + suma[ans] - suma[rb - 1];
            } else {
                cout << b;
            }
        } else {
            int l = 1, r1 = lb, ans = -1;
            while(l <= r1) {
                int mid = (l + r1) >> 1;
                if(now - x[mid] <= r) {
                    ans = mid;
                    r1 = mid - 1;
                } else {
                    l = mid + 1;
                }
            }
            if(ans > 0) {
               cout << b + suma[lb] - suma[ans - 1];
            } else {
                cout << b;
            }
        }
        cout << " ";
    }
    return;
}
void solveC() {
    for (int i = 1; i <= n; ++i) {
        b1[i] = max(b1[i - 1], a[i] - suma[i - 1]);
    }
    while(q--) {
        int b, y, r;
        cin >> b >> y >> r;
        int l = 1, r1 = n, ans = -1;
        while(l <= r1) {
            int mid = (l + r1) >> 1;
            if(b >= b1[mid]) {
                ans = mid;
                l = mid + 1;
            } else {
                r1 = mid - 1;
            }
        }
        l = 1, r1 = n;
        int ans2 = -1;
        while(l <= r1) {
            int mid = (l + r1) >> 1;
            if(x[mid] - y <= r) {
                l = mid + 1;
                ans2 = mid;
            } else {
                r1 = mid - 1;
            }
        }
        ans = min(ans, ans2);
        if(ans <= 0) {
            cout << b << " ";
        } else {
            cout << b + suma[ans] << " ";
        }
    }
    return;
}
void solveBL() {
    while(q--) {
      //      cout << "1\n";
        int b, y, r;
        cin >> b >> y >> r;
        int l = 1, r1 = n, st = -1;
        while(l <= r1) {
            int mid = (l + r1) >> 1;
            if(y <= x[mid]) {
                st = mid;
                r1 = mid - 1;
            } else {
                l = mid + 1;
            }
        }
  //  cout << "2\n";
        if(st == -1) {
            cout << b << " ";
            continue;
        }
        int now = y, lb = st - 1, rb = st, op = 1;
        for (int i = 1; i <= n + 20; ++i) {
            if(op == 1) {
       //         cout << rb << " " << r << "\n";
                if(rb > n) {
                    break;
                }
                r -= (x[rb] - now < 0 ? now - x[rb] : x[rb] - now);
                if(r < 0) {
                    break;
                }
                now = x[rb];
                if(b >= a[rb]) {
         //               cout << "oooo";
                    b += a[rb];
                    rb++;
                } else {
                    op = -1;
                }
            } else {
                if(lb <= 0) {
                    break;
                }
                r -= (now - x[lb] < 0 ? x[lb] - now : now - x[lb]);
                if(r < 0) {
                    break;
                }
                now = x[lb];
                if(b >= a[lb]) {
           //         cout << "YES";
                    b += a[lb];
                    lb--;
                } else {
                    op = 1;
                }
            }
        }
        cout << b << " ";
    }
    return;
}

signed main() {
    int sum = 0;
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0), cout.tie(0);
    cin >> c >> t;
    while(t--) {
        cin >> n >> q;
        sum += q;
        for (int i = 1; i <= n; ++i) cin >> a[i], suma[i] = suma[i - 1] + a[i];
        for (int i = 1; i <= n; ++i) cin >> x[i];
        if(10 <= c && c <= 12) {
            solveB();
        } else if(15 <= c && c <= 17) {
            solveC();
        } else {
            solveBL();
        }
        cout << "\n";
    }
   // cout << sum;
    return 0;
}
