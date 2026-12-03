#include<bits/stdc++.h>
using namespace std;
#define FILE(x) freopen(x".in","r",stdin); freopen(x".out","w",stdout);
#define int long long 
const int inf = 2e18;
int a, b;
inline int get_ans(int x){
    int y = x - b;
    return (a + y) * ((b + y) / __gcd(a + y, b + y));
}
inline void solve(){
    cin >> a >> b;
    if(a < b) swap(a, b);
    int x = a - b, ans = a * (b / __gcd(a, b));
    for(int i=1;i*i<=x;i++){
        if(x % i) continue;
        if(i >= b) ans = min(ans, get_ans(i));
        if((x / i) >= b) ans = min(ans, get_ans(x / i));
    } 
    if(x != 0){
        int k = ceil(1.00 * b / x);
        if(k * (k + 1) <= inf / x) ans = min(ans, k * (k + 1) * x);
    }
    cout << ans << '\n';
}
signed main(){
    FILE("chord");
    cin.tie(nullptr) -> sync_with_stdio(false);
    int cid, T; cin >> cid >> T;
    while(T--) solve();
    return 0;
}