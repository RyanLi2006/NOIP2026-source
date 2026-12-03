#include <bits/stdc++.h>
using namespace std;
#define int long long
int ans;
int a, b;
void update(int g){
    int r = a % g, x = 0;
    if (r > 0) x = g - r;
    ans = min(ans, (a + x) * (b + x) / g);
}
signed main(){
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    int c, T;
    cin >> c >> T;
    while (T--){
        cin >> a >> b;
        if (a > b) swap(a, b);
        if (a == b){
            cout << a << '\n';
            continue;
        }
        ans = a * b / __gcd(a, b);
        int d = b - a;
        for (int i = 1; i * i <= d; i++){
            if (d % i == 0){
                update(i);
                update(d / i);
            }
        }
        cout << ans << '\n';
    }
    return 0;
}