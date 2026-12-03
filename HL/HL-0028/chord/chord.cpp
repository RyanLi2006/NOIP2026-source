#include<bits/stdc++.h>
#define int long long
using namespace std;
const int maxn = 2e5 + 5;
int c, t, a, b, ans;
int yin[maxn];
int gcd(int a, int b){
    if(b == 0) return a;
    return gcd(b, a % b);
}
signed main(){
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    ios::sync_with_stdio(0); cin.tie(0); cout.tie(0);
    cin >> c >> t;
    while(t--){
        cin >> a >> b;
        if(a == b){
            cout << a << '\n';
            continue;
        }
        if(a > b) swap(a, b);
        if(b - a == 1){
            ans = a * b;
            cout << ans << '\n';
            continue;
        }
        int x = b - a;
        if(a % x == 0){
            ans = a * b / (gcd(a, b));
            cout << ans << '\n';
            continue;
        }
        if(x < a){
            int y = a / x;
            if(x * y != a) y++;
            a = y * x; b = x + a;
            ans = a * b / gcd(a, b);
            cout << ans << '\n';
            continue;
        }
        else {
            int tot = 0;
            for(int i = 1; i < sqrt(x); i++){
                if(x % i == 0){
                   yin[++tot] = i;
                   yin[++tot] = x / i;
                }
            }
            if(sqrt(x) * sqrt(x) == x)yin[++tot] = sqrt(x);
            sort(yin + 1, yin + tot + 1);
            for(int i = 1; i <= tot; i++){
                if(yin[i] >= a){
                    a = yin[i]; break;
                }
            }
            b = a + x;
            ans = a * b / gcd(a, b);
            cout << ans << '\n';
        }
    }
    return 0;
}
