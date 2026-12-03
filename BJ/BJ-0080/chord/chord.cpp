#include <bits/stdc++.h>
typedef unsigned int uint;
typedef long long longlong;
typedef unsigned long long ulonglong;
#define int longlong
#define uint ulonglong
using namespace std;

int a, b, ans;

inline void work(int k){
    ans = min(ans, ((a - 1) / k + 1) * (b + ((a - 1) / k + 1) * k - a));
}

inline void solve(){
    cin >> a >> b;
    int x = abs(a - b);
    if (x == 0){
        cout << a << "\n";
        return;
    }
    ans = 9e18;
    for (int i = 1; i * i <= x; i++){
        if (x % i){
            continue;
        }
        work(i);
        if (i * i < x){
            work(x / i);
        }
    }
    cout << ans << "\n";
}

signed main(){
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    int c, t; cin >> c >> t;
    while (t--){
        solve();
    }
    return 0;
}