#include <bits/stdc++.h>
using namespace std;

struct Enemy {
    int a, x;
};

int main()
{
    ifstream fin("brave.in");
    ofstream fout("brave.out");
    int c, t;
    fin >> c >> t;
    while (t--) {
        int n, q;
        fin >> n >> q;
        list<Enemy> en0(n);
        vector<long long> x(n);
        for (auto& e : en0) fin >> e.a;
        auto iter = x.begin();
        for (auto& e : en0) {
            fin >> e.x;
            *iter++ = e.x;
        } while (q--) {
            auto en = en0;
            long long b, y, r;
            fin >> b >> y >> r;
            auto xp = upper_bound(x.begin(), x.end(), y) - x.begin();
            auto pos = en.begin();
            while (xp--) pos++;
            if (pos == en.end()) {
                fout << b << ' ';
                continue;
            }
            bool beated = (pos->x - y <= r) * (b >= pos->a);
            bool forward = beated;
            b += beated * pos->a;
            for (long long i = pos->x - y; i <= r;) {
                // compute nxt
                auto nxt = pos;
                if (forward) {
                    nxt = next(nxt);
                    if (nxt == en.end()) break;
                } else {
                    if (nxt == en.begin()) break;
                    nxt = prev(nxt);
                }
                i += abs(nxt->x - pos->x);
                if (i > r) break;
                // erase previous node
                if (beated) {
                    en.erase(pos);
                    pos = nxt;
                }
                // battle!
                beated = b >= nxt->a;
                if (beated) {
                    b += nxt->a;
                } else {
                    forward = !forward;
                }
                pos = nxt;
            }

            fout << b << ' ';
        }
        fout << '\n';
    }
}
