#include <algorithm>
#include <fstream>
#include <vector>

using uint = unsigned int;
using ll = long long;
using ull = unsigned long long;

std::ifstream fin("brave.in");
std::ofstream fout("brave.out");

namespace solve {
template <class T>
struct st {
    std::vector<std::vector<T>> v;
    std::vector<uint> slg2;

    st(const std::vector<T> &val) {
        uint len = val.size();
        uint c = 1;
        while ((1u << c) <= val.size()) {
            ++c;
        }

        v.resize(c);
        for (auto &&i : v) {
            i.resize(val.size());
        }

        v[0] = val;

        for (size_t i = 1; i < c; i++) {
            for (size_t j = 0; j < len; j++) {
                uint nxt = j + (1u << (i - 1));

                v[i][j] = v[i - 1][j];

                if (nxt < len) {
                    v[i][j] = std::max(v[i][j], v[i - 1][nxt]);
                }
            }
        }

        slg2.resize(len + 1);

        slg2[1] = 0;

        for (size_t i = 2; i <= len; i++) {
            slg2[i] = slg2[i / 2] + 1;
        }

        return;
    }

    T query(uint l, uint r) {
        uint len = r - l;
        uint idx = slg2[len];
        return std::max(v[idx][l], v[idx][r - (1u << idx)]);
    }
};

const ll INF = 2'000'000'000'000'000 + 5;
void solve() {
    uint n, q;
    fin >> n >> q;

    std::vector<ll> pos(n + 2);
    std::vector<ll> atk(n + 2);

    for (size_t i = 1; i <= n; i++) {
        fin >> atk[i];
    }

    for (size_t i = 1; i <= n; i++) {
        fin >> pos[i];
    }

    std::vector<ll> sa(n + 3);

    for (size_t i = 0; i < atk.size(); i++) {
        sa[i + 1] = sa[i] + atk[i];
    }

    std::vector<ll> tol(atk.size()), tor(atk.size());

    for (size_t i = 0; i < tol.size(); i++) {
        tol[i] = atk[i] + sa[i + 1];
    }

    for (size_t i = 0; i < tor.size(); i++) {
        tor[i] = atk[i] - sa[i];
    }

    st<ll> sl(tol), sr(tor);

    pos[0] = -INF;
    pos.back() = INF;

    /**
     * 返回攻击力。
     */

    auto chk_r = [&](ll cur_atk, uint l, uint pos) {
        return cur_atk - sa[l] >= sr.query(l, pos + 1);
    };

    auto chk_l = [&](ll cur_atk, uint r, uint pos) {
        return cur_atk + sa[r + 1] >= sl.query(pos, r + 1);
    };

    auto calculate = [&](auto self, uint l, uint r, ll cur_atk, ll cpos, ull rt,
                         bool dir, uint fail) -> ll {
        if (fail == 2) {
            return cur_atk;
        }

        if (dir) {
            // 正
            ll max_r = cpos + rt;
            uint rl = r;
            uint rr =
                std::upper_bound(pos.begin(), pos.end(), max_r) - pos.begin();

            if (rr <= rl) {
                return cur_atk;
            }

            if (!chk_r(cur_atk, r, r)) {
                rt -= pos[r] - cpos;
                cpos = pos[r];
                fail++;
                return self(self, l, r, cur_atk, cpos, rt, !dir, fail);
            }

            while (rl + 1 < rr) {
                uint mid = (rl + rr) / 2;

                if (chk_r(cur_atk, r, mid)) {
                    rl = mid;
                }
                else {
                    rr = mid;
                }
            }

            if (pos[rr] > max_r) {
                return cur_atk + sa[rr] - sa[r];
            }

            cur_atk += sa[rr] - sa[r];
            rt -= pos[rr] - cpos;
            cpos = pos[rr];
            r = rr;

            return self(self, l, r, cur_atk, cpos, rt, !dir, 0);
        }
        else {
            ll min_l = cpos - rt;
            uint rr = l;
            uint rl = std::lower_bound(pos.begin(), pos.end(), min_l) -
                      pos.begin() - 1;

            if (rl >= rr) {
                return cur_atk;
            }

            if (!chk_l(cur_atk, l, l)) {
                rt -= pos[l] - cpos;
                cpos = pos[l];
                fail++;
                return self(self, l, r, cur_atk, cpos, rt, !dir, fail);
            }

            while (rl + 1 < rr) {
                uint mid = (rl + rr) / 2;

                if (chk_l(cur_atk, l, mid)) {
                    rr = mid;
                }
                else {
                    rl = mid;
                }
            }

            if (pos[rl] < min_l) {
                return cur_atk + sa[l + 1] - sa[rl + 1];
            }

            cur_atk += sa[l + 1] - sa[rl + 1];
            rt -= cpos - pos[rl];
            cpos = pos[rl];
            l = rl;

            return self(self, l, r, cur_atk, cpos, rt, !dir, 0);
        }
    };

    while (q--) {
        ll cur_atk, cpos;
        ull rt;
        fin >> cur_atk >> cpos >> rt;
        auto nxt = std::upper_bound(pos.begin(), pos.end(), cpos) - pos.begin();

        auto ans =
            calculate(calculate, nxt - 1, nxt, cur_atk, cpos, rt, true, 0);

        fout << ans << " ";
    }
    fout << "\n";
}
} // namespace solve

int main() {
    uint c, t;
    fin >> c >> t;
    while (t--) {
        solve::solve();
    }
    fout << std::flush;
    return 0;
}

/**
 * 我感觉直接做就是对的阿。
 *
 * 小模拟题。
 *
 * 因为你考虑一次转向，如果之后能吃回来，那么你的勇气会 *2。
 *
 * 相较于一开始。
 *
 * 因此这个是 log 的。
 *
 * 然后需要判断往某个方向一直走的情况。
 *
 * 加上一个哨兵即可。
 *
 * 哦还有可能，就是你两个都吃不了在这里打转。
 *
 * 这个直接停止就行了。
 *
 * 还有就是一侧吃不了一侧一直吃？
 *
 * 不可能，因为你不吃不会增加。
 *
 * 因此这里不吃，那么另一侧也吃不了。
 *
 * 就是这样。
 */