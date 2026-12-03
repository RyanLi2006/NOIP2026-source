#include<bits/stdc++.h>

using i64 = long long;

constexpr i64 UPD = 100000;
constexpr i64 INF = LLONG_MAX >> 1;

i64 T, C, A, B, ans;
void geta(i64 X){
    i64 L = 0, R = 1000000000;
    while (R - L > 1){
        i64 mid = (L + R) >> 1;
        if (X * mid >= A) R = mid;
        else L = mid;
    }
    i64 res = X * R - A;
    ans = std:: min(ans, (A + res) * (B + res) / std:: __gcd(A + res, B + res));
}

void solve(){
    std:: cin >> A >> B;
    if (B < A) std:: swap(A, B);
    i64 del = B - A;
    ans = INF;
    if (del == 0) ans = A;
    for (i64 i = 1 ; i * i <= del ; i++){
        if (del % i == 0){
            geta(i);
            geta(del / i);
        }
    }
    std:: cout << ans << '\n';
}

int main(){
    std:: ios:: sync_with_stdio(false);
    std:: cin.tie(nullptr);
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    std:: cin >> C >> T;
    while (T--) solve();
    return 0;
}