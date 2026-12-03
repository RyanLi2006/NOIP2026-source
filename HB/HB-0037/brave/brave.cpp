#include <bits/stdc++.h>
using namespace std;
const int N = 5e5 + 10;
#define pii pair<int, int>
#define mp make_pair
#define ll long long
#define int long long
int a[N], x[N], cha[N], xx[N], sum[N], chacha[N];
int ID = -1000;
int c, T;
void Main(int idx) {
    int n, q;
    cin >> n >> q;
    
    for (int i = 1; i <= n; i++) cin >> a[i];
    for (int j = 1; j <= n; j++) cin >> x[j];
    if (idx == ID) {
        cout << "/n/n/n/n/n/n/n";
        cout << n << " " << q << endl;
        for (int i = 1; i <= n; i++) cout << a[i] << " ";
        cout << endl;
        for (int i = 1; i <= n; i++) cout << x[i] << " ";
        cout << endl;
    }
    if (c >= 15 && c <= 17) {
        cha[0] = -9e18, sum[0] = 0;
        for (int i = 1; i <= n; i++) {         
            chacha[i] = a[i] - a[i - 1] + chacha[i - 1];
            cha[i] = max(chacha[i] - chacha[i - 1], cha[i - 1]);
            sum[i] = sum[i - 1] + a[i];
            if (i != 1) x[i] = x[i] - x[1];
        }
        while (q--) {
            int b, y, r;
            cin >> b >> y >> r;
            r -= y - x[1];
            int id1 = upper_bound(cha + 1, cha + n + 1, b) - cha;
            int id2 = upper_bound(x + 1, x + n + 1, r) - x;
            id2--;
            id1--;
            b += sum[max(0ll, min(id1, id2))];
            cout << b << "\n";
        }
        cout << endl;
        return;
    }
    while (q--) {
        ll b, y, r, fl = 0;
        cin >> b >> y >> r;
        if (idx == ID) cout << b << " " << y << " " << r << endl;
        ll time = 0, cnt = 0;
        vector<int> v;
        v.push_back(-9e18 - 5);
        for (int i = 1; i <= n; i++) v.push_back(x[i]);
        while (time <= r) {
            // cout << b << " " << y << " " << time << " " << fl << endl;
            // for (auto k : v) cout << k << " ";
            // cout << endl;
            if (!fl) {
                if (cnt) y++;
                auto id = lower_bound(v.begin(), v.end(), y);
                if (cnt) y--;
                if (id == v.end()) {
                    break;
                }
                
                int id2 = lower_bound(x + 1, x + n + 1, (*id)) - x;
                // cout << id2 << endl;
                if (abs(y - *id) + time > r) break;
                if (b >= a[id2]) {
                    b += a[id2];
                    time += abs(y - *id);
                    y = x[id2];
                    cnt = 0;
                    v.erase(id);
                }
                else {
                    fl = 1;
                    time += abs(y - *id);
                    y = x[id2];
                    cnt++;
                    if (cnt >= 3) break;
                }
            }
            else {
                if (cnt) y--;
                auto id = lower_bound(v.begin(), v.end(), y);
                if (cnt) y++;
                if (*id > y && id == v.begin()) {
                    break;
                }
                if (id != v.begin()) id--; 
                // if (*id != y) id--;
                // cout << *id << endl;
                int id2 = lower_bound(x + 1, x + n + 1, (*id)) - x;
                if (abs(y - *id) + time > r) break;
                if (b >= a[id2]) {
                    b += a[id2];
                    time += abs(y - *id);
                    y = x[id2];
                    cnt = 0;
                    v.erase(id);
                }
                else {
                    // if (id == v.begin() && *id == x[id2]) break;
                    fl = 0;
                    time += abs(y - *id);
                    y = x[id2];
                    cnt++;
                    if (cnt >= 3) break;
                }
            }
        }
        cout << b << " ";
        // cout << endl << endl;
    }
    cout << "\n";
}
signed main() {
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);cout.tie(0);
    cin >> c >> T;
    for (int i = 1; i <= T; i++)
     Main(i);
    return 0;
}