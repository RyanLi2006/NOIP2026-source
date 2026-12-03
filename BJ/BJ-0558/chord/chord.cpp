#include <bits/stdc++.h>
using namespace std;
long long c, T, A, B, ans;
long long gcd(long long a, long long b){
    if (b == 0)
        return a;
    return gcd(b, a % b);
}
int main(){
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    cin >> c >> T;
    while (T --){
        cin >> A >> B;
        if (A > B)
            swap(A, B);
        if (A == B){
            cout << A << "\n";
            continue;
        }
        if (B - A == 1){
            cout << A * B << "\n";
            continue;
        }
        long long GCD = gcd(A, B), LCM = A / GCD * B;
        ans = LCM;
        if (GCD == A){
            cout << B << "\n";
            continue;
        }
        long long A2 = A / GCD, B2 = B / GCD, C = B2 - A2;
        for (long long i = 1; i * i <= C; i ++)
            if (C % i == 0){
                long long A3, B3, LCM2, j = C / i;
                B3 = (B2 + i - 1) / i * i, A3 = B3 - B2 + A2, LCM2 = B3 / gcd(A3, B3) * A3, ans = min(ans, LCM2 * GCD);
                B3 = (B2 + j - 1) / j * j, A3 = B3 - B2 + A2, LCM2 = B3 / gcd(A3, B3) * A3, ans = min(ans, LCM2 * GCD);
            }
        cout << ans << "\n";
    }
    return 0;
}
