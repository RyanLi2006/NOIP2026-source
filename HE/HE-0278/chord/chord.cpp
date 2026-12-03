/*
a=b 特判输出a
枚举a-b的因数g，答案为(x+(g-x%g)) * (y + (g - y % g)) / g
答案取min
*/
#include <bits/stdc++.h>
using namespace std;
#define int long long
#define D(a) cout << #a << " : " << a << " "
void solve(){
    int a,b; cin >> a >> b;
    if (a == b) {cout << a << "\n";return;}
    if (a < b) swap(a,b);
    int d = a - b;
    int ans = a * b / __gcd(a,b);
    int g = 0;
    for (int i=1;i*i<=d;i++){
        if (d % i != 0) continue;
        g = i;
        ans = min(ans,(a+(g-a%g)) * (b+(g-b%g))/g);
        g = d / i;
        ans = min(ans,(a+(g-a%g)) * (b+(g-b%g))/g);
    }
    cout << ans << "\n";
}
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr);
    int c; cin >> c;
    int t; cin >> t; while (t--) solve();
    return 0;
}