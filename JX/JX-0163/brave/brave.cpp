#include<bits/stdc++.h>
#define int long long
using namespace std;
int n, q, tb[200005], a[200005], x[200005], v[100005], b[200005], y[200005], r[200005], f[200005];
signed main(){
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    std::ios::sync_with_stdio(false);
    std::cin.tie(0);
    std::cout.tie(0);
    int c, T;
    cin >> c >> T;
    while (T --){
        int C = 0, D = 0;
        cin >> n >> q;
        for (int i = 1; i <= n; i ++){
            cin >> a[i];
        }
        for (int i = 1; i <= n; i ++){
            cin >> x[i];
        }
        for (int i = 1; i <= q; i ++){
            cin >> b[i] >> y[i] >> r[i];
            if (i > 1 && y[i] == y[i-1]) D ++;
            if (y[i] < x[1]) C ++;
        }
        if (C == q){
            memset(tb, 0, sizeof tb);
            int sum = a[1], nb = a[1];
            tb[1] = a[1];
            for (int i = 1; i <= n; i ++){
                if (nb < a[i]){
                    sum += (a[i] - nb);
                    f[i] = sum;
                    nb += a[i];
                }
                else {
                    f[i] = sum;
                    nb += a[i];
                }
                tb[i] += tb[i-1] + a[i];
            }
            for (int i = 1; i <= q; i ++){
                int nk = upper_bound(x + 1, x + 1 + n, y[i]) - x - 1;
                int k = upper_bound(f + 1, f + 1 + nk, b[i]) - f - 1;
                cout << max(b[i], tb[k] + (b[i] - a[1])) << " ";
            }
            cout << endl;
        }
        else {
            memset(v, 0, sizeof v);
            for (int i = 1; i <= q; i ++){
                if (y[i] > x[n]){
                    cout << b[i] << " ";
                    continue;
                }
                int nx = upper_bound(x + 1, x + 1 + n, y[i]) - x;
           //     cout << nx << "S";
                int fx = 1, ans = b[i], ny = y[i], nr = r[i], ml = nx - 1, mr = nx;
                while (nr){
                    if (nr - abs(ny - x[nx]) < 0){
                        break;
                    }
                    else if (ans < a[ml] && ans < a[mr]){
                        break;
                    }
                    else if ((fx == 1 && nx > n) || (fx == -1 && nx < 1)){
                        break;
                    }
                    if (v[nx] == i){
                        nx += fx;
                        continue;
                    }
                    nr -= abs(ny - x[nx]);
                    ny = x[nx];
                    if (a[nx] > ans){
                        fx = -fx;
                        if (fx == -1) mr = nx, nx = ml;
                        else ml = nx, nx = mr;
                    }
                    else {
                           // cout << nx << " ";
                        ans += a[nx];
                        v[nx]  = i;
                        nx += fx;
                        ml = min(ml, nx - 1);
                        mr = max(mr, nx + 1);
                    }
                }
                cout << ans << " ";
            }
            cout << endl;
        }
    }

    return 0;
}
/*
0 3
6 4
3 7 12 27 60 45
1 2 3 4 5 6
3 0 10
4 0 10
5 0 10
40 0 10
*/
