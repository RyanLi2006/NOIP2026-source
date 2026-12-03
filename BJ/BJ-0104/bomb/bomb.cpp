#include <bits/extc++.h>
using namespace std;

auto main() -> int {
    assert(freopen("bomb.in", "r", stdin));
    assert(freopen("bomb.out", "w", stdout));
    cin.tie(nullptr)->sync_with_stdio(false);

    int c, t;
    for (cin >> c >> t; t--; ) {
        int n, q;
        cin >> n >> q;

        vector<long long> A(n), B(n);
        for (int i = 0; i != n; ++i) cin >> A[i] >> B[i];

        vector<vector<int>> tree(n);
        for (int i = n, u, v; --i && cin >> u >> v && u-- && v--; ) {
            tree[u].push_back(v);
            tree[v].push_back(u);
        }

        while (q--) {
            int walk, teleport;
            cin >> walk >> teleport;

            auto answer = LONG_LONG_MAX;
            vector<bool> killed(n, false);

            auto DFS = [&](auto& self, auto wkrm, auto tprm, auto u) -> void {
                bool kd = killed[u];

                killed[u] = true;
                if (wkrm == 0 && tprm == 0) {
                    vector<int> remain;
                    for (int i = 0; i != n; ++i)
                        if (killed[i] == false)
                            remain.push_back(i);
                    
                    do {
                        auto exploded = killed;
                        vector<long long> power(n);
                        for (auto u : remain) {
                            exploded[u] = true;
                            vector<long long> S;
                            int count = 0;
                            for (auto v : tree[u]) {
                                S.push_back(power[v]);
                                count += exploded[v] == false;
                            }
                            if (count > 1) goto tg;
                            sort(S.rbegin(), S.rend());
                            power[u] = min(A[u] + (S.size() > 0 ? S[0] : 0) + (S.size() > 1 ? S[1] : 0), B[u]);
                        }
                        answer = min(answer, max_element(power.begin(), power.end())[0]);
tg:;                } while (next_permutation(remain.begin(), remain.end()));
                    if (kd == false) killed[u] = false;
                    return;
                }

                if (wkrm)
                    for (auto v : tree[u])
                        self(self, ~-wkrm, tprm, v);
                if (tprm)
                    for (int i = 0; i != n; ++i)
                        if (killed[i])
                            self(self, wkrm, ~-tprm, i);
                if (kd == false) killed[u] = false;
            };

            for (int u = 0; u != n; ++u) DFS(DFS, walk, teleport, u);
            cout << answer << " \n"[q == 0];
        }
    }

    constexpr auto Anon = 0x0908, Soyo = 0x0527, Tomori = 0x1122, Taki = 0x0809, Rana = 0x0222;
    clog << "Duration = " << clock() * 1E-3 << " ms\n";
    return Anon & Soyo & Tomori & Taki & Rana;
}