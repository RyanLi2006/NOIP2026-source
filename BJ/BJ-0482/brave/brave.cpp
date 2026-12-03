#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N = 5e5 + 5 , inf = 0x3f3f3f3f3f3f3f3fll;
int n , m , a[N] , b[N] , c[N] , d[20][N] , e[20][N] , lg2[N];
signed main(){
    freopen("brave.in" , "r" , stdin);
    freopen("brave.out" , "w" , stdout);
    int caseid , cases;
    cin >> caseid >> cases;
    while (cases--){
        cin >> n >> m;
        for (int i = 2;i <= n;i++) lg2[i] = lg2[i >> 1] + 1;
        for (int i = 1;i <= n;i++) cin >> a[i];
        for (int i = 1;i <= n;i++) cin >> b[i];
        for (int i = 1;i <= n;i++) c[i] = c[i - 1] + a[i];
        for (int i = 1;i <= n;i++) d[0][i] = a[i] - c[i - 1];
        for (int i = 1;i <= n;i++) e[0][i] = a[i] + c[i];
        for (int i = 1;(1 << i) <= n;i++){
            for (int j = 1;j + (1 << i) - 1 <= n;j++) d[i][j] = max(d[i - 1][j] , d[i - 1][j + (1 << i - 1)]);
        }
        for (int i = 1;(1 << i) <= n;i++){
            for (int j = n;j >= (1 << i);j--) e[i][j] = max(e[i - 1][j] , e[i - 1][j - (1 << i - 1)]);
        }
        c[n + 1] = c[n];
        b[0] = -inf;
        b[n + 1] = inf;
        int x , y , z , p , q;
        while (m--){
            cin >> y >> x >> z;
            q = lower_bound(b , b + n + 2 , x) - b;
            p = q - 1;
            z -= b[q] - x;
            if (z < 0){
                cout << y << ' ';
                continue;
            }
            while (1){
                // cout << p << ' ' << q << ' ' << y << ' ' << z << '\n';
                int P = p , Q = q;
                for (int i = lg2[n - q + 1];i >= 0;i--){
                    if (q + (1 << i) - 1 <= n && b[q + (1 << i) - 1] - b[q] <= z && d[i][q] <= y - c[q - 1]){
                        y += c[q + (1 << i) - 1] - c[q - 1];
                        z -= b[q + (1 << i)] - b[q];
                        q += (1 << i);
                    }
                }
                z -= b[q] - b[p];
                // cout << p << ' ' << q << ' ' << y << ' ' << z << '\n';
                if (z < 0){
                    cout << y << ' ';
                    break;
                }


                for (int i = lg2[p];i >= 0;i--){
                    if (p - (1 << i) + 1 >= 1 && b[p] - b[p - (1 << i) + 1] <= z && e[i][p] <= y + c[p]){
                        y += c[p] - c[p - (1 << i)];
                        z -= b[p] - b[p - (1 << i)];
                        p -= (1 << i);
                    }
                }
                // cout << p << ' ' << q << ' ' << y << ' ' << z << '\n';
                z -= b[q] - b[p];
                if (z < 0){
                    cout << y << ' ';
                    break;
                }
                if (p == P && q == Q){
                    cout << y << ' ';
                    break;
                }
            }
        }
        cout << '\n';
    }
    return 0;
}