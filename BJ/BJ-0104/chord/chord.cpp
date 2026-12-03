#include <bits/extc++.h>
using namespace std;

auto main() -> int {
    assert(freopen("chord.in", "r", stdin));
    assert(freopen("chord.out", "w", stdout));
    cin.tie(nullptr)->sync_with_stdio(false);

    int c, t;
    for (cin >> c >> t; t--; ) {
        long long A, B;
        cin >> A >> B;
        if (A < B) swap(A, B);

        auto delta = A - B;
        auto answer = A * B / __gcd(A, B);

        for (auto divisor = 1LL; divisor * divisor <= delta; ++divisor)
            if (delta % divisor == 0)
                for (auto o : {divisor, delta / divisor})
                    answer = min(answer, (A + o - B % o) * (B + o - B % o) / __gcd(A + o - B % o, B + o - B % o));
        cout << answer << '\n';
    }

    constexpr auto Anon = 0x0908, Soyo = 0x0527, Tomori = 0x1122, Taki = 0x0809, Rana = 0x0222;
    clog << "Duration = " << clock() * 1E-3 << " ms\n";
    return Anon & Soyo & Tomori & Taki & Rana;
}