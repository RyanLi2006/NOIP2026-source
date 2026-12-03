#include <bits/stdc++.h>
using namespace std;

const int N = 5e5 + 5;
int c, T, n, Q, a[N];
long long x[N];

int main(){
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    ios::sync_with_stdio(0); cin.tie(0); cout.tie(0);
    cin >> c >> T;
    while (T--){
        cin >> n >> Q;
        for (int i = 1; i <= n; i++)
            cin >> a[i];
        for (int i = 1; i <= n; i++)
            cin >> x[i];
        x[0] = -1e18; x[n + 1] = 1e18;
        while (Q--){
            long long d, p, t; cin >> d >> p >> t;
            long long lw = lower_bound(x, x + n + 2, p) - x - 1;
            long long pre = lw, cur = p, nxt = lw, dir = 1, cnt = 0;
            while (t >= 0 && cnt < 2){
                nxt += dir; t -= abs(x[nxt] - cur); cur = x[nxt];
                if (t < 0) break;
                if (d < a[nxt]){
                    dir = -dir;
                    swap(nxt, pre);
                    nxt += -dir;
                    cnt++;
                }
                else {
                    d += a[nxt];
                    cnt = 0;
                }
            }
            cout << d << ' ';
        }
        cout << '\n';
    }
    return 0;
}