#include <iostream>
#include <algorithm>
#include <vector>
using namespace std;

using LL = long long;

int main() {
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);

    LL c, t;
    cin >> c >> t;
    while (t--) {
        LL a, b;
        cin >> a >> b;
        if (a > b) {
            swap(a, b);
        }
        LL d = b - a;
        vector<LL> factors;
        for (LL x = 1; x * x <= d; x++) {
            if (d % x == 0) {
                factors.push_back(x);
                if (x * x < d) {
                    factors.push_back(d / x);
                }
            }
        }
        sort(factors.begin(), factors.end());
        LL min_lcm = a / __gcd(a, b) * b;
        for (LL p : factors) {
            LL x = (a + p - 1) / p * p - a;
            LL lcm = (a + x) / __gcd(a + x, b + x) * (b + x);
            min_lcm = min(min_lcm, lcm);
        }
        cout << min_lcm << endl;
    }

    fclose(stdin);
    fclose(stdout);
    return 0;
}
