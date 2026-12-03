#include <bits/stdc++.h>
using namespace std;

typedef long long ll;
const int N = 6e5+5;
ll c, t, n, q, b, y, r, _count;
int a[N], x[N];
bool vis[N];

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);

    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);

    cin >> c >> t;
    if (15 <= c && c <= 17) {
        while (t--) {
            cin >> n >> q;
            for (int i=1; i<=n; i++) {
                cin >> a[i];
            }
            for (int i=1; i<=n; i++) {
                cin >> x[i];
            }
            for (int i=1; i<=q; i++) {
                cin >> b >> y >> r;
                memset(vis, 0, sizeof(vis));
                ll time = 0;
                bool dir = 1;
                int k=1;

                while (time<=r) {
                    time += x[k]-y;
                    if (time > r) {
                        break;
                    }
                    if (a[k] <= b) {
                        b += a[k];
                        k++;
                    }
                    else {
                        break;
                    }
                }
                cout << b << " ";
            }
            cout << "\n";
        }
        return 0;
    }
    while (t--) {
        cin >> n >> q;
        for (int i=1; i<=n; i++) {
            cin >> a[i];
        }
        for (int i=1; i<=n; i++) {
            cin >> x[i];
        }
        for (int i=1; i<=q; i++) {
            cin >> b >> y >> r;
            memset(vis, 0, sizeof(vis));
            ll time = 0;
            bool dir = 1, flg=0;
            int k=1;
            
            while (time<=r) {
                // if (_count>20) break;

                if (dir) {
                    for (int j=k; j<=n; j++) {
                        if (x[j] > y && !vis[j]) {
                            time += x[j]-y;
                            y = x[j];
                            k = j;
                            break;
                        }
                    }
                    if (time>r || x[k] < y) {
                        break;
                    }
                    // cout << "dir: " << dir << " k: " << k << " x: " << x[k] << " time: " << time << " y: " << y << endl;

                    if (a[k] <= b) {
                        b += a[k];
                        vis[k] = 1;
                        flg=0;
                        if (k==n) {
                            break;
                        }
                    }
                    else {
                        if (flg) {
                            break;
                        }
                        dir = 0;
                        flg=1;
                    }

                    // cout << (dir? "OK": "Fail") << endl;
                }
                else {
                    for (int j=k; j>0; j--) {
                        if (x[j] < y && !vis[j]) {
                            time += y-x[j];
                            y = x[j];
                            k = j;
                            break;
                        }
                    }
                    if (time>r || x[k] > y) {
                        break;
                    }
                    // cout << "dir: " << dir << " k: " << k << " x: " << x[k] << " time: " << time << " y: " << y << endl;

                    if (a[k] <= b) {
                        b += a[k];
                        vis[k] = 1;
                        flg=0;
                        if (k==1) {
                            break;
                        }
                    }
                    else {
                        if (flg) {
                            break;
                        }
                        dir = 1;
                        flg = 1;
                    }

                    // cout << (!dir? "OK": "Fail") << endl;
                }
                // _count++;
            }
            // cout << "Ans: " << b << endl;
            cout << b << " ";
            // cout << "End while" << endl;
        }
        // cout << endl;
        cout << "\n";
    }

    return 0;
}