#include <bits/stdc++.h>

using namespace std;

int c, t;

long long minb(long long a, long long b) {
    long long ans = 1;
    for(int i = min(a, b); i >= 2; i--) {
        if(a/i*i == a && b/i*i == b) {
            ans *= i;
            a /= i;
            b /= i;
        }
    }
    return ans * a * b;
}

int main() {
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    cin >> c >> t;
    if(c >= 10 && c <= 12) {
        while(t--) {
            long long a, b;
            cin >> a >> b;
            cout << a * b << '\n';
        }
    } else if(c >= 16 && c <= 18) {
        while(t--) {
            int a, b;
            cin >> a >> b;
            cout << abs(a-b)*2 << '\n';
        }
    } else {
        while(t--) {
            int a, b;
            cin >> a >> b;
            long long ans = minb(a, b);
            for(int i = 1; i <= max(a, b); i++) {
                ans = min(minb(a+i, b+i), ans);
                if(ans == min(a, b)) {
                    break;
                }
            }
            cout << ans << '\n';
        }
    }
    return 0;
}
