#include <bits/stdc++.h>

using namespace std;

int c, t;

int main() {
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    cin >> c >> t;
    if(c >= 15 && c <= 17) {
        while(t--) {
            int n, q;
            cin >> n >> q;
            int a[400000];
            int x[400000];
            for(int i = 0; i < n; i++) {
                cin >> a[i];
            }
            for(int i = 0; i < n; i++) {
                cin >> x[i];
            }
            while(q--) {
                int b, y, r;
                cin >> b >> y >> r;
                for(int i = 0; ; i++) {
                    if(b < x[i] || x[i] - y > r) {
                        break;
                    } else {
                        b += x[i];
                        r -= x[i]-y;
                    }
                }
                cout << b << ' ';
            }
            cout << '\n';
        }
    } else {
        while(t--) {
            int n, q;
            cin >> n >> q;
            int a[400000];
            int x[400000];
            for(int i = 0; i < n; i++) {
                cin >> a[i];
            }
            for(int i = 0; i < n; i++) {
                cin >> x[i];
            }
            while(q--) {
                int b, y, r;
                cin >> b >> y >> r;
                int step = 1, ntx = -1;
                for(int i = 0; i < n; i++) {
                    if(x[i] >= y) {
                        ntx = i;
                        break;
                    }
                }
                if(ntx == -1) {
                    cout << b << ' ';
                    continue;
                }
                while(1) {
                    r -= abs(y-x[ntx]);
                    if(r < 0) {
                        break;
                    }
                    if(b >= a[ntx]) {
                        b += a[ntx];
                        a[ntx] = 0;
                        y = x[ntx];
                    } else {
                        step *= -1;
                    }
                    int _ = ntx;
                    if(step == 1) {
                        ntx++;
                    } else {
                        ntx--;
                    }
                    if(ntx >= n || ntx < 0) {
                        break;
                    }
                }
                cout << b << ' ';
            }
            cout << '\n';
        }
    }
    return 0;
}
