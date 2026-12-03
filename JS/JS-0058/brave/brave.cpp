#include <bits/stdc++.h>
using namespace std;
using ll = long long;

const int N = 5e5 + 5;

int c, T, n, q;

ll b, y, r, a[N], x[N];

ll s[N], d[N], pre[N];

bool SpeB, SpeC;

ll Special_B(int op, ll idx) {
    if(op == 1) {
        int L = idx, R = n, ans = -1;
        while(L <= R) {
            int mi = (L + R) / 2;
            if(y + r >= x[mi]) ans = mi, L = mi + 1;
            else R = mi - 1;
        }
        return (ans > 0 ? s[ans] - s[idx - 1] : 0);
    }
    else {
        int L = 1, R = idx, ans = -1;
        while(L <= R) {
            int mi = (L + R) / 2;
            if(y - r <= x[mi]) ans = mi, R = mi - 1;
            else L = mi + 1;
        }
        return (ans > 0 ? s[idx] - s[ans - 1] : 0);
    }
}

void Brute() {
    while(q--) {
        cin >> b >> y >> r;
        int L = 0, R = 0, op = 1; //Left -1; Right 1
        R = upper_bound(x + 1, x + n + 1, y) - x;
        L = R - 1;
        int beat = 0;
        while(beat < 2) {
            if(b >= 30 && SpeB) { //You can beat all the monsters
                if(op == 1) b += Special_B(1, R);
                else b += Special_B(0, L);
                break;
            }
            if(op == 1) {
                if(R == n + 1) break;
                if(y + r < x[R]) break;
                r -= x[R] - y;
                y = x[R];
                if(b >= a[R]) {
                    b += a[R];
                    R++;
                    beat = 0;
                }
                else {
                    op = 1 - op;
                    beat++;
                }
            }
            else {
                if(L == 0) break;
                if(y - r > x[L]) break;
                r -= y - x[L];
                y = x[L];
                if(b >= a[L]) {
                    b += a[L];
                    L--;
                    beat = 0;
                }
                else {
                    op = 1 - op;
                    beat++;
                }
            }
        }
        cout << b << ' ';
    }
}

void Special_C() {
    for(int i = 1; i <= n; i++) {
        d[i] = a[i] - s[i - 1];
        pre[i] = max(pre[i - 1], d[i]);
    }
    while(q--) {
        cin >> b >> y >> r;
        int L = 1, R = n, ans = 0;
        while(L <= R) {
            int mi = (L + R) / 2;
            if(y + r >= x[mi] && b >= pre[mi]) ans = mi, L = mi + 1;
            else R = mi - 1;
        }
        cout << b + s[ans] << ' ';
    }
}

int main() {
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    ios :: sync_with_stdio(0);
    cin.tie(0);
    cin >> c >> T;
    SpeB = (10 <= c && c <= 12);
    SpeC = (15 <= c && c <= 17);
    while(T--) {
        cin >> n >> q;
        for(int i = 1; i <= n; i++) {
            cin >> a[i];
            s[i] = s[i - 1] + a[i];
        }
        for(int i = 1; i <= n; i++) cin >> x[i];
        x[0] = -2e9, x[n + 1] = 2e9;
        if(c <= 12) Brute();
        else if(SpeC) Special_C();
        cout << '\n';
    }
    return 0;
}
