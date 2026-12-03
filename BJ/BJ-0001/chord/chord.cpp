// 16.30
#include<iostream>
using namespace std;
typedef long long ll;
const ll INF64 = 0x3f3f3f3f3f3f3f3f;

int T, a, b;
ll ans;

int main() {

    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);

    cin >> T >> T;
    while(T--) {
        cin >> a >> b; ans = INF64;
        if(a == b) { cout << a << '\n'; continue; }
        if(a < b) swap(a, b);
        int d = a - b;
        for(int i = 1; i * i <= d; i++) {
            if(d % i) continue;
            int t = i;
            int x = (b + t - 1) / t * t - b;
            ans = min(ans, (ll)(a + x) * (b + x) / t);
            t = d / i;
            x = (b + t - 1) / t * t - b;
            ans = min(ans, (ll)(a + x) * (b + x) / t);
        }
        cout << ans << '\n';
    }

    return 0;
}