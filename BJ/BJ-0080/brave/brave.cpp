#include <bits/stdc++.h>
typedef unsigned int uint;
typedef long long longlong;
typedef unsigned long long ulonglong;
#define int longlong
#define uint ulonglong
using namespace std;

namespace t1{
    const int N = 5e5 + 5;
    int n, q;
    int a[N], x[N];

    inline void solve(){
        cin >> n >> q;
        for (int i = 1; i <= n; i++){
            cin >> a[i];
        }
        for (int i = 1; i <= n; i++){
            cin >> x[i];
        }
        while (q--){
            int b, y, t; cin >> b >> y >> t;
            int r = upper_bound(x + 1, x + n + 1, y) - x, l = r - 1;
            while (1){
                bool f = 0;
                while (r <= n){
                    t -= x[r] - y;
                    if (t < 0){
                        break;
                    }
                    y = x[r];
                    if (b < a[r]){
                        break;
                    }
                    b += a[r], r++, f = 1;
                }
                if (t <= 0 || r == n + 1){
                    break;
                }
                while (l >= 1){
                    t -= y - x[l];
                    if (t < 0){
                        break;
                    }
                    y = x[l];
                    if (b < a[l]){
                        break;
                    }
                    b += a[l], l--, f = 1;
                }
                if (t <= 0 || l == 0 || !f){
                    break;
                }
            }
            cout << b << " ";
        }
        cout << "\n";
    }
}

namespace t2{
    const int N = 5e4 + 5;
    int n, q;
    int a[N], x[N], prf[N];

    inline void solve(){
        cin >> n >> q;
        for (int i = 1; i <= n; i++){
            cin >> a[i];
            prf[i] = prf[i - 1] + a[i];
        }
        for (int i = 1; i <= n; i++){
            cin >> x[i];
        }
        while (q--){
            int b, y, t; cin >> b >> y >> t;
            int r = upper_bound(x + 1, x + n + 1, y) - x, l = r - 1;
            while (1){
                bool f = 0;
                while (r <= n){
                    if (b >= 30){
                        int k = upper_bound(x + 1, x + n + 1, y + t) - x - 1;
                        b += prf[k] - prf[r - 1], t = 0;
                        break;
                    }
                    t -= x[r] - y;
                    if (t < 0){
                        break;
                    }
                    y = x[r];
                    if (b < a[r]){
                        break;
                    }
                    b += a[r], r++, f = 1;
                }
                if (t <= 0 || r == n + 1){
                    break;
                }
                while (l >= 1){
                    if (b >= 30){
                        int k = lower_bound(x + 1, x + n + 1, y - t) - x;
                        b += prf[l] - prf[k - 1], t = 0;
                        break;
                    }
                    t -= y - x[l];
                    if (t < 0){
                        break;
                    }
                    y = x[l];
                    if (b < a[l]){
                        break;
                    }
                    b += a[l], l--, f = 1;
                }
                if (t <= 0 || l == 0 || !f){
                    break;
                }
            }
            cout << b << " ";
        }
        cout << "\n";
    }
}

namespace t3{
    const int N = 2e5 + 5;
    int n, q;
    int a[N], x[N], prf[N], tp[N];

    inline void solve(){
        cin >> n >> q;
        for (int i = 1; i <= n; i++){
            cin >> a[i];
            prf[i] = prf[i - 1] + a[i];
            tp[i] = max(tp[i - 1], a[i] - prf[i - 1]);
        }
        for (int i = 1; i <= n; i++){
            cin >> x[i];
        }
        while (q--){
            int b, y, t; cin >> b >> y >> t;
            int k1 = upper_bound(x + 1, x + n + 1, y + t) - x - 1;
            int k2 = upper_bound(tp + 1, tp + n + 1, b) - tp - 1;
            cout << b + prf[min(k1, k2)] << " ";
        }
        cout << "\n";
    }
    // b + prf[i - 1] >= a[i]
    // b >= a[i] - prf[i - 1]
}

signed main(){
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    int c, t; cin >> c >> t;
    if (c <= 9){
        while (t--){
            t1::solve();
        }
    }
    else if (c <= 12){
        while (t--){
            t2::solve();
        }
    }
    else if (15 <= c && c <= 17){
        while (t--){
            t3::solve();
        }
    }
    else{
        while (t--){
            t1::solve();
        }
    }
    return 0;
}