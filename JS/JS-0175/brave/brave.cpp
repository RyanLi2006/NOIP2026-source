#include <bits/stdc++.h>
using namespace std;
void solveC();
void solveB();
const int N = 5e5 + 5;

int n, q, a[N], x[N], y;
long long b, r;
int main() {
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    ios::sync_with_stdio(false); cin.tie(0); cout.tie(0);
    int C, T;
    cin >> C >> T;
    while (T--) {
        if (15 <= C && C <= 17) {
            solveC();
            continue;
        }
        if (10 <= C && C <= 12) {
            solveB();
            continue;
        }
        cin >> n >> q;
        for (int i = 1; i <= n; i++)
            cin >> a[i];
        for (int i = 1; i <= n; i++)
            cin >> x[i];
        while (q--) {
            cin >> b >> y >> r;
            int pos = upper_bound(x + 1, x + n + 1, y) - x;
            int i = pos - 1, j = pos;
            bool flag = true;//true means right
            while (1) {
                if (flag) {
                    if (j > n || r < x[j] - y)
                        break;
                    r -= x[j] - y;
                    y = x[j];
                    if (b < a[j]) {
                        flag = false;
                        if (b < a[i])
                            break;
                        continue;
                    }
                    b += a[j];
                    j++;
                } else {
                    if (i < 1 || r < y - x[i])
                        break;
                    r -= y - x[i];
                    y = x[i];
                    if (b < a[i]) {
                        flag = true;
                        if (b < a[j])
                            break;
                        continue;
                    }
                    b += a[i];
                    i--;
                }
            }
            cout << b << ' ';
        }
        cout << '\n';
    }
    return 0;
}
void solveC() {
    cin >> n >> q;
    long long pre[N], cha[N];
    pre[0] = 0, cha[0] = 0;
    for (int i = 1; i <= n; i++) {
        cin >> a[i];
        pre[i] = pre[i - 1] + a[i];
        cha[i] = max(cha[i - 1], a[i] - pre[i - 1]);
    }
    x[0] = -(1e9 + 5);
    for (int i = 1; i <= n; i++)
        cin >> x[i];
    while (q--) {
        cin >> b >> y >> r;
        int pos = upper_bound(cha + 1, cha + n + 1, b) - cha - 1;
        if (x[pos] - y <= r)
            cout << pre[pos] + b << ' ';
        else {
            pos = upper_bound(x + 1, x + n + 1, y + r) - x - 1;
            cout << pre[pos] + b << ' ';
        }
    }
    cout << '\n';
    return;
}
void solveB() {
    cin >> n >> q;
    long long pre[N];
    pre[0] = 0;
    for (int i = 1; i <= n; i++) {
        cin >> a[i];
        pre[i] = pre[i - 1] + a[i];
    }
    for (int i = 1; i <= n; i++)
        cin >> x[i];
    while (q--) {
        cin >> b >> y >> r;
        int pos = upper_bound(x + 1, x + n + 1, y) - x;
        int i = pos - 1, j = pos;
        bool flag = true;//true means right
        while (1) {
            if (b >= 30) {
                if (flag) {
                    int pos = upper_bound(x + 1, x + n + 1, y + r) - x - 1;
                    b += max(pre[pos] - pre[j - 1], 0ll);
                } else {
                    int pos = lower_bound(x + 1, x + n + 1, y - r) - x;
                    b += max(pre[i] - pre[pos - 1], 0ll);
                }
                break;
            }
            if (flag) {
                if (j > n || r < x[j] - y)
                    break;
                r -= x[j] - y;
                y = x[j];
                if (b < a[j]) {
                    flag = false;
                    if (b < a[i])
                        break;
                    continue;
                }
                b += a[j];
                j++;
            } else {
                if (i < 1 || r < y - x[i])
                    break;
                r -= y - x[i];
                y = x[i];
                if (b < a[i]) {
                    flag = true;
                    if (b < a[j])
                        break;
                    continue;
                }
                b += a[i];
                i--;
            }
        }
        cout << b << ' ';
    }
    cout << '\n';
    return;
}