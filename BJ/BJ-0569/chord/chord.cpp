#include <bits/stdc++.h>
using namespace std;

long long c, T, a, b, ans;

int main(){
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    ios::sync_with_stdio(0); cin.tie(0); cout.tie(0);
    cin >> c >> T;
    while (T--){
        cin >> a >> b;
        if (a > b) swap(a, b);
        if (__gcd(a, b) == a){ cout << b << '\n'; continue; }
        long long delta = b - a; ans = a * b / __gcd(a, b);
        for (long long i = 1; i * i <= delta; i++){
            if (delta % i) continue;
            if (i >= a)
                ans = min(ans, b + i - a);
            if (delta / i >= a)
                ans = min(ans, b + delta / i - a);
        }
        long long k = (b + delta - 1) / delta;
        ans = min(ans, k * (k - 1) * delta);
        cout << ans << '\n';
    }
    return 0;
}