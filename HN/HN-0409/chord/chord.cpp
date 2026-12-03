#include<bits/stdc++.h>
#define int long long

using namespace std;

const int MAXN = 1e6 + 1;

int testnum, T, val, a, b, ans;

void calc(int k) {
    int tmp1 = (a - 1) / k, tmp2 = (b - 1) / k;
    tmp1++, tmp2++;
    tmp1 *= k, tmp2 *= k;
    ans = min(ans, tmp1 / k * tmp2);
    return;
}

signed main() {
    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    cin >> testnum >> T;
    while(T--) {
        ans = 1e18;
        cin >> a >> b;
        if(a == b) {
            cout << a << "\n";
            continue;
        }
        val = abs(a - b);
        for(int i = 1; i * i <= val; i++) {
            if(val % i == 0) {
                calc(i);
                if(i * i != val) {
                    calc(val / i);
                }
            }
        }
        cout << ans << "\n";
    }
    return 0;
}