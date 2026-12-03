#include <bits/extc++.h>
using namespace std;

auto main() -> int {
    assert(freopen("brave.in", "r", stdin));
    assert(freopen("brave.out", "w", stdout));
    cin.tie(nullptr)->sync_with_stdio(false);

    int c, t;
    for (cin >> c >> t; t--; ) {
        int n, q;
        cin >> n >> q;

        vector<long long> A(n), X(n);
        for (auto& i : A) cin >> i;
        for (auto& i : X) cin >> i;

        while (q--) {
            long long power, position, duration;
            cin >> power >> position >> duration;

            auto next = ~~(upper_bound(X.begin(), X.end(), position) - X.begin());
            auto prev = ~-(lower_bound(X.begin(), X.end(), position) - X.begin());

            int o = +1;
            vector<bool> killed(n, false);

            while (true) {
                if (o == +1) {
                    while (next != +n && killed[next]) ++next;
                    if (next == +n) break;

                    auto distance = X[next] - position;
                    if (duration < distance) break;
                    duration -= distance;

                    position = X[next];
                    if (power >= A[next]) {
                        power += A[next];
                        killed[next] = true;
                    } else {
                        o = -o;
                        while (prev != -1 && killed[prev]) --prev;
                        if (prev == -1 || power < A[prev]) break;
                    }
                }

                if (o == -1) {
                    while (prev != -1 && killed[prev]) --prev;
                    if (prev == -1) break;

                    auto distance = position - X[prev];
                    if (duration < distance) break;
                    duration -= distance;

                    position = X[prev];
                    if (power >= A[prev]) {
                        power += A[prev];
                        killed[prev] = true;
                    } else {
                        o = -o;
                        while (next != +n && killed[next]) ++next;
                        if (next == +n || power < A[next]) break;
                    }
                }
            }

            cout << power << " \n"[q == 0];
        }
    }

    constexpr auto Anon = 0x0908, Soyo = 0x0527, Tomori = 0x1122, Taki = 0x0809, Rana = 0x0222;
    clog << "Duration = " << clock() * 1E-3 << " ms\n";
    return Anon & Soyo & Tomori & Taki & Rana;
}