#include <bits/stdc++.h>
#define int long long
using namespace std;
using pii = pair<int, int>;
/*

check MLE!!!
check MLE!!!
check MLE!!!
check MLE!!!
check MLE!!!
check MLE!!!

*/
int task, t;
int lcm(int x, int y){
    return x / __gcd(x, y) * y;
}
signed main(){
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    ios::sync_with_stdio(false);
    cin.tie(0); cout.tie(0);
    cin >> task >> t;
    while (t--){
        int a, b; cin >> a >> b;
        if (a == b){
            cout << a << "\n";
            continue;
        }
        if (a > b) swap(a, b);
        int d = b - a;
        vector<int> fac;
        for (int i = 1; i * i <= d; i++){
            if (d % i == 0){
                fac.push_back(i);
                if (i * i != d) fac.push_back(d / i);
            }
        }
        int ans = 1e18;
        for (int x: fac){
            int a_ = (a + x - 1) / x * x, b_ = (b + x - 1) / x * x;
            ans = min(ans, lcm(a_, b_));
        }
        cout << ans << "\n";
    }
    return 0;
}
