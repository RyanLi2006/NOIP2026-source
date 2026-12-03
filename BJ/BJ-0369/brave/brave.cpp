#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N = 6e5 + 10;

int c, t;
int n, q, b, y, r;
int a[N], x[N];
bool vis[N], vl, vr;

map <int, int> mp;

int ch (int y) {
    int l = 1, r = n;
    int mid = (l + r) / 2;
    while (l < r) {
        //cout << "           find_________________\n";
        mid = (l + r) / 2;
        if (x[mid] < y) l = mid + 1;
        else r = mid;
    }
    return r;
}

signed main() {
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0), cout.tie(0);
    cin >> c >> t;
    while (t--) {
        cin >> n >> q;
        for (int i = 1; i <= n; i++) {
            cin >> a[i];
        }
        for (int i = 1; i <= n; i++) {
            vis[i] = 0;
            cin >> x[i];
            mp[x[i]] = mp[x[i - 1]] + 1;
        }
        //for (int i = 1; i <= n; i++) cout << mp[x[i]] << " " << s[i] << "\n";
        vl = 0, vr = 0;
        for (int j = 1; j <= q; j++) {
            vr = vl = 0;
            memset(vis, 0, sizeof(vis));
            cin >> b >> y >> r;
            if (y > x[n]) {
                //cout << "           break__________y___________\nb: ";
                cout << b << " ";
                continue;
            }
            int i = ch(y), t = 0, op = 1;
            //cout << i << " " << x[i] << "\n";
            //cout << "ok: " << (x[i] <= b) << "\n";
            //cout << "t: y: b: i: op: vl: vr: " << t << " " << y << " " << b << " " << i << " " << op << " " << vl << " " << vr << "\n";
            while (t < r && (vr == 0 || vl == 0)) {
                //cout << "           while_____________________\n";
                if (i > n || i < 0) {
                    //cout << "           break__________i___________\nb: ";
                    //cout << b << " ";
                    break;
                }
                t += abs(x[i] - y);
                if (t > r) {
                    //cout << "           break__________t___________\nb: ";
                    //cout << b << " ";
                    break;
                }
                if (a[i] <= b) {
                    //cout << "           ok________________________" << a[i] << " " << b << "\n";
                    if (!vis[i]) {
                        vis[i] = 1;
                        y = x[i];
                        b += a[i];
                        i += op;
                    }
                }
                else {
                    //cout << "           fail______________________" << a[i] << " " << b << "\n";
                    if (op == 1) vr = 1;
                    else vl = 1;
                    op = -op;
                    i += op;
                }
                //cout << "ok: " << (a[i] <= b) << "\n";
                //cout << "t: y: b: i: op: vl: vr: " << t << " " << y << " " << b << " " << i << " " << op << " " << vl << " " << vr << "\n";
            }
            //cout << "b: ";
            cout << b << " ";
        }
        cout << "\n";
    }
    return 0;
}
