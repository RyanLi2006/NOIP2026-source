#include<bits/stdc++.h>
using namespace std;
int t;
long long a,b;
void solve(){
    cin >> a >> b;
    if (a == b){
        cout << a << '\n';
        return;
    }
    if (a > b) swap(a,b);
    long long ans = LONG_LONG_MAX,d = b - a;
    for (long long i = 1; i * i <= d; i++) if (!(d % i)){
        long long ma = a % i,mb = b % i;
        if (ma == mb) ans = min(ans,(a + (i - ma) % i) * (b + (i - mb) % i) / __gcd(a + (i - ma) % i,b + (i - mb) % i));
        ma = a % (d / i);
        mb = b % (d / i);
        if (ma == mb) ans = min(ans,(a + (d / i - ma) % (d / i)) * (b + (d / i - mb) % (d / i)) / __gcd(a + (d / i - ma) % (d / i),b + (d / i - mb) % (d / i)));
    }
    cout << ans << '\n';
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    for (cin >> t >> t; t--; ) solve();
    return 0;
}//过了
//其实我是去厕所拿手机用AI然后用bomb的r_j次传送次数传送回来才过的
//至于这个应该没人看见，毕竟是机器判题（