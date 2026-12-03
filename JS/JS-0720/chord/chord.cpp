#include<bits/stdc++.h>
#define int unsigned long long
using namespace std;
const int N = 1e5 + 9;
const int INF = 2e18;

int a , b;
int lcm(int x , int y) {
    return x / __gcd(x , y) * y;
}

void solve() {
    cin >> a >> b;
    if (b < a)  swap(a , b);
    if (a == b) {
        cout << a << endl;
        return ;
    }
    int t = b - a , ans = lcm(a , b);
    for (int i = 1;i * i <= t;i ++) {
        if (t % i == 0) {
            int A = a % i , B = a % (t / i);
            int x = i - A , y = t / i - B;
            int cur = min(lcm(a + x , b + x) , lcm(a + y , b + y));
            ans = min(ans , cur);
        }
    }
    cout << ans << endl;
}

signed main() {
    freopen("chord.in" , "r" , stdin);
    freopen("chord.out" , "w" , stdout);

    int c , T = 1;
    cin >> c >> T;
    while (T--) {
        solve();
    }
    return 0;
}