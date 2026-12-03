#include <iostream>
#include <algorithm>
using namespace std;
const int MAXN = 6e5 + 5;
long long a[MAXN], b[MAXN], f[MAXN], pre[MAXN];
int main(){
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    ios::sync_with_stdio(0);
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    int c, t, n, m;
    long long x, y, z;
    cin >> c >> t;
    while (t--){
        cin >> n >> m;
        for (int i = 1;i <= n;i++){
            cin >> a[i];
            pre[i] = pre[i - 1] + a[i];
        }
        for (int i = 1;i <= n;i++){
            cin >> b[i];
        }
        if (c == 3 || (10 <= c && c <= 12)){
            for (int i = 1;i <= m;i++){
                cin >> x >> y >> z;
                int l = upper_bound(b+1, b+n+1, y) - b - 1;
                int r = l + 1;
                char d = 'r';
                while (x >= a[l] || x >= a[r]){
                    if (d == 'l'){
                        if (l == 0 || z < y - b[l]){
                            break;
                        }
                        z -= y - b[l];
                        y = b[l];
                        if (x >= a[l]){
                            x += a[l--];
                            if (x >= 30){
                                break;
                            }
                        }else{
                            d = 'r';
                        }
                    }else{
                        if (r == n + 1 || z < b[r] - y){
                            break;
                        }
                        z -= b[r] - y;
                        y = b[r];
                        if (x >= a[r]){
                            x += a[r++];
                            if (x >= 30){
                                break;
                            }
                        }else{
                            d = 'l';
                        }
                    }
                }
                if (x >= 30){
                    if (d == 'l'){
                        int p = upper_bound(b+1, b+l+1, y - z) - b - 1;
                        x += pre[l] - pre[p];
                    }else{
                        int p = upper_bound(b+r, b+n+1, y + z) - b - 1;
                        x += pre[n] - pre[p];
                    }
                }
                cout << x << ' ';
            }
        }
        if (15 <= c && c <= 17){
            for (int i = 1;i <= n;i++){
                f[i] = max(f[i - 1], a[i] - pre[i - 1]);
            }
            for (int i = 1;i <= m;i++){
                cin >> x >> y >> z;
                int p = upper_bound(f+1, f+n+1, x) - f - 1;
                if (p == 0){
                    cout << x << ' ';
                }else{
                    if (z < b[p] - y){
                        cout << x + pre[upper_bound(b+1, b+n+1, y + z) - b - 1] << ' ';
                    }else{
                        cout << x + pre[p] << ' ';
                    }
                }
            }
        }
        cout << '\n';
    }
}
