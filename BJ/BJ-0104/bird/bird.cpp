#include <bits/extc++.h>
using namespace std;

auto main() -> int {
    assert(freopen("bird.in", "r", stdin));
    assert(freopen("bird.out", "w", stdout));
    cin.tie(nullptr)->sync_with_stdio(false);

    int c, t;
    for (cin >> c >> t; t--; ) {
        int n, p;
        cin >> n >> p;
        constexpr int Modulus = 1E9 + 7;

        auto power = [](long long base, long long exponent) {
            auto result = 1LL;
            while (exponent) {
                if (exponent & 1) result = result * base % Modulus;
                base = base * base % Modulus;
                exponent >>= 1;
            }
            return result;
        };

        vector<int> A(n);
        for (auto& i : A) cin >> i;
        A.insert(A.begin(), 0);

        set<vector<int>> reachable;
        queue<vector<int>> Q;

        reachable.insert(A);
        Q.push(move(A));
        while (Q.size()) {
            auto u = move(Q.front());
            Q.pop();

            for (int x = 1; x <= n; ++x) {
                for (int l = 1; l <= x; ++l) {
                    for (int r = x; r <= n; ++r) {
                        auto v = u;
                        for (int i = l; i <= r; ++i) v[i] = x;
                        if (reachable.insert(v).second) Q.push(move(v));
                    }
                }
            }
        }

        auto sum = 0LL;
        for (const auto& S : reachable) sum += power(p, accumulate(S.begin(), S.end(), 0LL));
        cout << sum % Modulus << '\n';
    }

    constexpr auto Anon = 0x0908, Soyo = 0x0527, Tomori = 0x1122, Taki = 0x0809, Rana = 0x0222;
    clog << "Duration = " << clock() * 1E-3 << " ms\n";
    return Anon & Soyo & Tomori & Taki & Rana;
}