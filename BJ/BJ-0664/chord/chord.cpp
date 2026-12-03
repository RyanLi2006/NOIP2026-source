#include <bits/stdc++.h>
#include <bits/extc++.h>
using namespace std;
using namespace __gnu_pbds;
#define inlfc __attribute__((always_inline)) inline
#define ch(opt, tar, ...) (tar) = opt({tar, __VA_ARGS__})
typedef long long ll;

template<typename T>
inlfc void read(T &x) {
    x = 0;
    char ch;
    while ((ch = getchar_unlocked()) && (ch < '0' || '9' < ch));
    do (x *= 10) += ch - '0';
    while ((ch = getchar_unlocked()) && '0' <= ch && ch <= '9');
}

const ll MAXSQ = sqrt(1e9) + 5;

inlfc void init(vector<ll> &prm) {
    bitset<MAXSQ> np;
    np[0] = np[1] = 1;
    for (ll i = 2; i <= MAXSQ; i ++) {
        if (!np[i]) prm.push_back(i);
        for (auto &p : prm) {
            if (i * p > MAXSQ) break;
            np[i * p] = 1;
            if (!(i % p)) break;
        }
    }
}

int main() {
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    int c, T;
    read(c); read(T);
    vector<ll> prm;
    init(prm);
    while (T --) {
        ll a, b, delta, div, cil, ans;
        read(a); read(b);
        if (a == b) {
            printf("%lld\n", a);
            continue;
        }
        if (a > b) swap(a, b);
        delta = b - a;
        ans = a * b;
        vector<ll> fac{1};
        fac.reserve(MAXSQ);
        for (auto p : prm) { // O(d(N))
            int cnt = 0;
            while (delta && !(delta % p)) {
                cnt ++;
                delta /= p;
            }
            if (cnt) {
                int n = fac.size();
                ll pw = 1;
                for (int j = 1; j <= cnt; j ++) {
                    pw *= p;
                    for (int k = 0; k < n; k ++)
                        fac.push_back(pw * fac[k]);
                }
            }
        }
        if (delta) { // delta is a big prime
            int n = fac.size();
            for (int k = 0; k < n; k ++)
                fac.push_back(delta * fac[k]);
        }
        for (auto f : fac) {
            div = (a - 1) / f + 1;
            cil = div * f - a;
            ch(min, ans, (a + cil) / f * (b + cil));
        }
        printf("%lld\n", ans);
    }
    return 0;
}
