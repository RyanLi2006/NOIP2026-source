#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

int c, t, n, q;
const int MAXN = 5e5+5;
int a[MAXN], x[MAXN];
bool check[MAXN];
ll b[MAXN], y[MAXN], r[MAXN];

int face(int pos, int dir) {
    if (dir > 0) {
        for (int i = 0; i < n; i++) {
            if (x[i] > pos && check[i]) return i;
        }
    }
    if (dir < 0) {
        for (int i = n - 1; i >= 0; i--) {
            if (x[i] < pos && check[i]) return i;
        }
    }
    return -1;
}

bool if_cycle(int pos, int atk) {
    if (a[face(pos, 1)] > atk && a[face(pos, -1)] > atk) return true;
    else return false;
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);

    cin >> c >> t;
    while (t--) {
        cin >> n >> q;
        for (int i = 0; i < n; i++) {
            cin >> a[i];
        }
        for (int i = 0; i < n; i++) {
            cin >> x[i];
        }
        for (int i = 0; i < q; i++) {
            cin >> b[i] >> y[i] >> r[i];
        }

        for (int i = 0; i < q; i++) {
            for (int i = 0; i < n; i++) check[i] = true;
            ll tml = r[i];
            ll dir = 1, pos = y[i], atk = b[i];
            while (tml >= 0) {
                int target = face(pos, dir);
                if (target == -1 || if_cycle(pos, atk)) {
                    if (i < q - 1) cout<<atk<<' ';
                    else cout<<atk<<"\n";
                    break;
                }
                if (abs(x[target] - pos) > tml) {
                    if (i < q - 1) cout<<atk<<' ';
                    else cout<<atk<<"\n";
                    break;
                }
                tml -= abs(x[target] - pos);
                pos += abs(x[target] - pos) * dir;
                if (atk >= a[target]) {
                    atk += a[target];
                    check[target] = false;
                    continue;
                }
                else {
                    dir *= -1;
                    continue;
                }
            }
        }
    }

    return 0;
}
