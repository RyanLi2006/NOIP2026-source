#include <bits/stdc++.h>
using namespace std;
using ll = long long;
int c, t, a, b, n, tmp;
ll ans;
int main()
{
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    cin >> c >> t;
    while(t --) {
        cin >> a >> b;
        if(a == b) {
            ans = a;
        }
        else {
            if(a > b) swap(a, b);
            n = b - a;
            ans = LLONG_MAX;
            for(int i = 1, j; i <= n / i; i ++) {
                if(n % i == 0) {
                    tmp = (i - a % i) % i;
                    ans = min(ans, (ll)(a + tmp) * (b + tmp) / i);
                    if(i != n / i) {
                        j = n / i;
                        tmp = (j - a % j) % j;
                        ans = min(ans, (ll)(a + tmp) * (b + tmp) / j);
                    }
                }
            }
        }
        cout << ans << '\n';
    }
    return 0;
}
//clear; g++ chord.cpp -o chord -O2 -std=c++14 -static && for i in {1..6}; do echo "TEST $i"; cat < chord$i.in > chord.in; time ./chord; diff chord$i.ans chord.out -Z -B; done