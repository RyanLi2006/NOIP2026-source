#include <bits/stdc++.h>
#define int long long
#define pb emplace_back
#define pii pair <int, int>
#define chkmx(a, b) (a = max(a, (b)))
#define chkmn(a, b) (a = min(a, (b)))
using namespace std;
const int N = 1e9 + 5;
int type, a, b;
void solve(){
    cin >> a >> b;
    if (a > b) swap(a, b);
    if (a == b) return cout << a << '\n', void();
    int dif = b - a;
    int ans = a * b / __gcd(a, b);
    for (int i = 1; i * i <= dif; i ++){
        auto cul = [&](int i){
            if (a % i == b % i){
                int ta = a - a % i + i, tb = b - b % i + i;
                chkmn(ans, ta * tb / __gcd(ta, tb));
            }
        };
        cul(i), cul(dif / i);
    }
    cout << ans << '\n';
}
signed main(){
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    cin.tie(0)->sync_with_stdio(0);
    int _ = 1; cin >> type >> _;
    while (_ --) solve();
    return 0;
}