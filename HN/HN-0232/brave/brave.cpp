#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int MAXN = 500005;
int b[MAXN], a[MAXN], c[MAXN];
int main ()
{
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    int ccf, t;
    cin >> ccf >> t;
    while (t--) {
        ll n, q;
        cin >> n >> q;
        memset(a, 0, sizeof(a));
        memset(b, 0, sizeof(b));
        for (int i = 1; i <= n; i++)
            cin >> b[i];
        for (int i = 1; i <= n; i++)
            cin >> a[i];
        for (int j = 0; j < q; j++) {
            memset(c, 0, sizeof(c));
            for (int i = 1; i <= n; i++)
                c[i] = b[i];
            ll bj, yj, rj;
            cin >> bj >> yj >> rj;
            int now = 1;
            for (int i = 1; i <= n; i++) {
                if (a[i] >= yj) {
                    now = i;
                    break;
                }
            }
            bool righ = 0;
            while (rj >= 0){
                if (righ == 0) {
                    rj -= (a[now] - yj);
                    yj = a[now];
                    if (rj < 0) break;
                    if (bj >= b[now]){
                        bj += b[now];
                        b[now] = 0;
                        now++;
                    }
                    else {
                        righ = 1;
                        now--;
                    }
                }
                else {
                    rj -= (yj - a[now]);
                    yj = a[now];
                    if (rj < 0) break;
                    if (bj >= b[now]){
                        bj += b[now];
                        b[now] = 0;
                        now--;
                    }
                    else {
                        righ = 0;
                        now++;
                    }
                }
                if(now <= 0 || now > n) break;
            }
            cout << bj << " ";
        }
        cout << '\n';
    }
    return 0;
}
