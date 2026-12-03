#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 1e5 + 5;
ll lcm(ll x , ll y) {
    return x / __gcd(x , y) * y;
}
int main() {
    freopen("chord.in" , "r" , stdin) , freopen("chord.out" , "w" , stdout);
    ios::sync_with_stdio(0) , cin.tie(0) , cout.tie(0);
    int C , T;
    cin >> C >> T;
    while(T --) {
        ll a , b , ans;
        cin >> a >> b;
        ans = lcm(a , b);
        if(a > b) swap(a , b);
        ll x = b - a;
        for(int i = 1 ; i * i <= x ; i ++) {
            if(x % i == 0) {
                if(x / i >= a || i >= a) {
                    ans = min(ans , x / i + x);  
                } 
            }
        }
        for(int i = 1 ; i <= 3e5 ; i ++) {
            ans = min(ans , lcm(a + i , b + i));
        }
        cout << ans << '\n';
    }
    return 0;
}