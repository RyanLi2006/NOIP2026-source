#include <bits/stdc++.h>

#define FI
#define FO

int main() {
#define int long long
    constexpr int inf = 0x3f3f3f3f3f3f3f3f;
#ifdef FI
    std::ifstream fin("bomb.in");
#else
#define fin std::cin
#endif
#ifdef FO
    std::ofstream fout("bomb.out");
#else
#define fout std::cout
#endif
    int c, t;
    fin >> c >> t;
    while (t--) {
        int n, q;
        fin >> n >> q;
        struct Edge {
            int to, next;
        };
        std::vector<Edge> edge;
        std::vector<int> h(n + 1, -1);
        auto addEdge = [&](int x, int y) {
            edge.push_back({y, h.at(x)});
            h.at(x) = static_cast<int>(edge.size()) - 1;
        };
        std::vector<int> a(n + 1), b(n + 1);
        for (int i = 1; i <= n; ++i) {
            fin >> a.at(i) >> b.at(i);
            a.at(i) = std::min(a.at(i), b.at(i));
        }
        for (int i = 1; i < n; ++i) {
            int u, v;
            fin >> u >> v;
            addEdge(u, v);
            addEdge(v, u);
        }
        if (17 <= c && c <= 18) {
            while (q--) {
                int w, r;
                fin >> w >> r;
                if (w + r >= n * n) {
                    fout << 0 << "\n";
                    continue;
                }
                fout << a.at(1) << "\n";
            }
            continue;
        }
    }
    return 0;
}
/*
0 1
6 0
1 100
2 100
3 100
1 1
0 100
0 0
1 2
1 3
1 4
1 5
1 6
*/