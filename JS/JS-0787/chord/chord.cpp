#include <bits/stdc++.h>
#define int long long

using namespace std;

int MCD(int a, int b){
    if (a % b == 0){
        return b;
    }
    int c = b;
    b = a % b;
    a = c;
    return MCD(a, b);
}

signed main(){
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int c, n;
    cin >> c >> n;

    while (n--){
        int a, b;
        cin >> a >> b;

        if (a < b){
            swap(a, b);
        }

        if (a % b == 0){
            cout << a << endl;
        }
        else if (a - b == 1){
            cout << a * b << endl;
        }
        else if ((a - b) >= b){
            int ans = 2 * (a - b);
            int x = a - b;
            vector<int> s;
            int q = sqrt(x);
            for (int i = 2; i <= q; ++i){
                if (x / i < b && i < b) break;
                if (x % i == 0){
                    if (x / i > b){
                        ans = min(ans, ((a - 1) / (x / i) + 1) * (x / i));
                    }
                    if (i > b){
                        ans = min(ans, ((a - 1) / i + 1) * i);
                    }
                }
            }
            cout << ans << endl;
        }
        else{
            int x = (a - 1) / (a - b) + 1, y = (b - 1) / (a - b) + 1;
            int mcm = x * y / MCD(x, y);
            cout << mcm * (a - b) << endl;
        }
    }
    return 0;
}