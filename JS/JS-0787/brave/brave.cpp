#include <bits/stdc++.h>

using namespace std;

int main(){
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);

    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int c, t;
    cin >> c >> t;

    if (c >= 15 && c <= 17){
        while (t--){
            int n, q;
            cin >> n >> q;

            vector<int> a(n + 1), x(n), p(n + 1, 0);
            for (int i = 0; i < n; ++i){
                cin >> a[i];
                p[i + 1] = a[i] + p[i];
            }
            for (int i = 0; i < n; ++i){
                cin >> x[i];
            }
            while (q--){
                int b, y, r;
                cin >> b >> y >> r;
                for (int i = 0; i < n; ++i){
                    if ((a[i] - y) > r) break;
                    if ((b = b + a[i]) < a[i + 1]) break;
                }
                cout << b << ' ';
            }
            cout << endl;
        }
    }
    else{
        while (t--){
            int n, q;
            cin >> n >> q;

            vector<int> a(n + 1), x(n);
            a[n] = 1e9 + 10;
            for (int i = 0; i < n; ++i){
                cin >> a[i];
            }
            for (int i = 0; i < n; ++i){
                cin >> x[i];
            }
            while (q--){
                long long b;
                int y, r;
                cin >> b >> y >> r;
                auto itr = lower_bound(x.begin(), x.end(), y);
                int i = n;
                if (itr != x.end()){
                    i = itr - x.begin();
                }
                else{
                    cout << b << ' ';
                    continue;
                }
                r -= (*itr - y);
                int d = 1;
                int z = 0;
                vector<bool> f(n, false);
                while (i < n && i >= 0 && r >= 0 && z < 2){
                    if (f[i]){
                    
                    }
                    else if (b >= a[i]){
                        b += (long long)a[i];
                        z = 0;
                    }
                    else{
                        d = (-1) * d;
                        z++;
                    }
                    if (d < 0){
                        i--;
                        r -= x[i + 1] - x[i];
                    }
                    else{
                        i++;
                        r -= x[i] - x[i - 1];
                    }
                }
                cout << b << ' ';
            }
            cout << endl;
        }
    }
    return 0;
}