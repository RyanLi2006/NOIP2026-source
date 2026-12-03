#include<bits/stdc++.h>
typedef long long LLD;
using namespace std;
int TASK_ID, T;
LLD a, b, ans;

LLD mygcd(LLD a, LLD b) {
    if (b == 0) return a;
    return mygcd(b, a % b);
}

LLD calc(LLD x) { return (a + x) / mygcd(a + x, b + x) * (b + x); }

int main() {
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cin >> TASK_ID >> T;
    while (T--) {
        cin >> a >> b;
        ans = calc(0);
        LLD d = llabs(a - b);
        for (LLD i = 1; i * i <= d; ++i) {
            if (d % i != 0) continue;
            LLD x = (i - (a % i)) % i;
            // printf("%lld : %lld\n", x, calc(x));
            ans = min(ans, calc(x));
            if (d != i * i) {
                LLD dv = d / i, x = (dv - (a % dv)) % dv;
                // printf("%lld : %lld\n", x, calc(x));
                ans = min(ans, calc(x));
            }
        }
        printf("%lld\n", ans);
    }
    fflush(stdout); fclose(stdin), fclose(stdout);
    return 0;
}