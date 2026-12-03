#include <cstdio>
#include <algorithm>
using namespace std;
using ll = long long;
const ll INF = 9e18;
ll gcd(ll a, ll b){
    if (!b){
        return a;
    }
    return gcd(b, a % b);
}
ll lcm(ll a, ll b){
    return a * b / gcd(a, b);
}
int t;
ll a, b;
int main(){
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    scanf("%*d%d", &t);
    while (t--){
        scanf("%lld%lld", &a, &b);
        if (a < b){
            swap(a, b);
        }
        if (a == b){
            printf("%lld\n", a);
        }
        else if (a < 2 * b){
            ll k = (a - 1) / (a - b);
            ll x = k * (a - b) - b;
            printf("%lld\n", lcm(a + x, b + x));
        }
        else{
            ll ans = INF;
            for (int i = 1; i * i <= a - b; i++){
                if ((a - b) % i == 0){
                    if (i >= b){
                        ll x = i - b;
                        ans = min(ans, lcm(a + x, b + x));
                    }
                    if ((a - b) / i >= b){
                        ll x = (a - b) / i - b;
                        ans = min(ans, lcm(a + x, b + x));
                    }
                }
            }
            printf("%lld\n", ans);
        }
    }
}