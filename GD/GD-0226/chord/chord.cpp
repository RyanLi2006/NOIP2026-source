#include <bits/stdc++.h>
using namespace std;
typedef unsigned int u32;
typedef long long ll;
typedef unsigned long long ull;
template<typename T>
using vec = vector<T>;

int c,T;
namespace imc {
    void main() {
        int a, b; cin >> a >> b;
        if (b > a) swap(a,b);
        int d = a - b;
        ll ans = (ll)a*b/__gcd(a,b);
        auto f = [&](int t) {
            int k2 = (b + t - 1) / t;
            int k1 = k2 + d / t;
            ans = min<ll>(ans, (ll)k1*k2*t);
        };
        for (int i = 1; i * i <= d; ++i) {
            if (d % i == 0) {
                f(i);
                f(d / i);
            }
        }
        cout << ans << '\n';
    }
}

int main() {
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin >> c >> T;
    while (T--) {
        imc::main();
    }
}