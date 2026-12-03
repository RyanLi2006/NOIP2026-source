#include <array>
#include <fstream>
#include <vector>

using uint = unsigned int;
using ll = long long;
using ull = unsigned long long;

std::ifstream fin("bird.in");
std::ofstream fout("bird.out");

namespace maths {
template <ull MOD>
struct modint {
    ull val;

    modint(ull _val = 0) : val(_val % MOD) {}

    void norm() { val -= (val >= MOD) * MOD; }

    friend modint operator+(const modint &lhs, const modint &rhs) {
        modint res;
        res.val = lhs.val + rhs.val;
        res.norm();
        return res;
    }

    friend modint operator-(const modint &lhs, const modint &rhs) {
        modint res;
        res.val = lhs.val + MOD - rhs.val;
        res.norm();
        return res;
    }

    friend modint operator*(const modint &lhs, const modint &rhs) {
        return lhs.val * rhs.val;
    }

    modint &operator+=(const modint &rhs) { return *this = *this + rhs; }
    modint &operator*=(const modint &rhs) { return *this = *this * rhs; }
    modint &operator-=(const modint &rhs) { return *this = *this - rhs; }
};
} // namespace maths

namespace solve {
const ull MOD = 1000000000 + 7;
using mll = maths::modint<MOD>;

const uint N = 5005;

std::array<std::array<mll, N>, N> dp, fdp;
std::array<std::array<bool, N>, N> vis;

/**
 * p ^ 0 to p ^ {n - 1}
 */

mll quick_pow(mll p, ull n) {
    mll a = p;
    mll ret = 1;
    for (; n; n >>= 1, a = a * a) {
        if (n & 1) {
            ret *= a;
        }
    }
    return ret;
}

mll inv(mll x) { return quick_pow(x, MOD - 2); }

mll sum_ratio(mll p, uint n) {
    if (p.val == 1) {
        return n;
    }

    return (quick_pow(p, n) - 1) * inv(p - 1);
}

void solve() {
    uint n, p;
    fin >> n >> p;

    std::vector<uint> v(n);

    bool hs = false;
    for (size_t i = 0; i < n; i++) {
        fin >> v[i];
        --v[i];
    }

    std::vector<mll> val(n);

    for (size_t i = 0; i < n; i++) {
        if (v[i] == uint(-1)) {
            val[i] = inv(p);
            hs = true;
        }
        else {
            val[i] = quick_pow(p, v[i]);
        }
    }

    for (size_t i = 0; i < n; i++) {
        for (size_t j = i + 1; j <= n; j++) {
            dp[i][j] = 0;
            vis[i][j] = false;
        }
    }

    auto calculate = [&](auto self, uint l, uint r) {
        if (l == r) {
            return mll(1);
        }

        if (vis[l][r]) {
            return dp[l][r];
        }

        vis[l][r] = true;

        std::vector<std::array<mll, 2>> cdp(r - l);

        for (size_t i = l; i < r; i++) {
            // 钦定以下。

            for (size_t j = l; j < i; j++) {
                mll rdp = self(self, j + 1, i);
                mll from_0 = sum_ratio(p, i) - sum_ratio(p, j + 1);
                mll from_1 = 1;

                mll icmb = from_0 + quick_pow(p, i);
                mll jcmb = from_0;

                cdp[i - l][0] -= rdp * jcmb * from_1 * cdp[j - l][0] +
                                 rdp * from_1 * from_1 * cdp[j - l][1];
                cdp[i - l][1] -= rdp * jcmb * icmb * cdp[j - l][0] +
                                 rdp * from_1 * icmb * cdp[j - l][1];
            }

            {
                mll rdp = self(self, l, i);
                mll from_0 = sum_ratio(p, i) - sum_ratio(p, l);
                mll from_1 = 1;

                mll icmb = from_0 + quick_pow(p, i);

                cdp[i - l][0] += rdp * from_1 * from_1;
                cdp[i - l][1] += rdp * from_1 * icmb;
            }
        }

        dp[l][r] = 0;

        for (size_t i = l; i < r; i++) {
            mll from_0 = sum_ratio(p, r) - sum_ratio(p, i + 1);
            mll from_1 = 1;

            mll jcmb = from_0;
            dp[l][r] += cdp[i - l][0] * self(self, i + 1, r) * jcmb +
                        cdp[i - l][1] * self(self, i + 1, r) * from_1;
        }

        return dp[l][r];
    };

    calculate(calculate, 0, n);

    mll ans = dp[0][n];

    if (hs) {
        std::vector<mll> fdp(n);

        dp[0][0] = 1;
        for (size_t i = 0; i < n; i++) {
            fdp[i] = dp[0][i] * inv(p);
            for (size_t j = 0; j < i; j++) {
                fdp[i] += fdp[j] * dp[j + 1][i] * inv(p);
            }
        }

        dp[n][n] = 1;

        for (size_t i = 0; i < n; i++) {
            ans += fdp[i] * dp[i + 1][n];
        }
    }

    fout << (ans * quick_pow(p, n)).val << "\n";
}
} // namespace solve

int main() {
    uint c, t;
    fin >> c >> t;
    while (t--) {
        solve::solve();
    }
    return 0;
}

/**
 * t2 怎么跑了 3s。
 *
 * 不卡常了。
 *
 * 看看 t3。
 *
 * 首先什么序列是合法的。
 *
 * 不妨枚举最上方的操作。
 *
 * 必然存在 b_i = i 的位置。
 *
 * 找到这个位置，操作一次。
 *
 * 可以看看性质 A. B.
 *
 * 要么全 0 要么是 i。
 *
 * 操作的尽可能长一定不劣。
 *
 * 然后剩下的目标是给没染色的部分染色。
 *
 * 看看最终颜色是来自左侧还是右侧。
 *
 * 好像不能交叉。
 *
 * 然后剩下的就随意了。
 *
 * 其实是有问题的吧。
 *
 * 首先考虑如果左侧满足条件了，并且是连通的。
 *
 * 那么直接连一条过来。解决了这个点。
 *
 * 右侧也是同理。
 *
 * 那么判定就结束了。
 *
 * 8pts。
 *
 * 好的接下来我们需要仔细思考。
 *
 * 反正这是一个依赖的结构。
 *
 * 如果一个点要满足条件，那么中间的点必须要全部
 * 满足条件。
 *
 * 自己这个点也需要。
 *
 * 我们实际上是找一个拓扑序？
 *
 * 我们还没有处理 0。
 *
 * 这个看上去是性质 A 的内容。
 *
 * 不能又环。
 *
 * 哦，还有不是仅计数。
 *
 * 可能这部分会有所不同。虽然我感觉没区别阿。
 *
 * 实际上如果全向着右连或者全向左连，那么其实
 * 显然是一个 dag。
 *
 * 哦排除自环。
 *
 * 你不妨从左往右侧考虑。
 *
 * 我们要记录的就是左到右侧的连边。
 *
 * 如果向着右侧连，那么皆大欢喜。不会有事情。
 *
 * 左侧的话需要考虑环。
 *
 * 实际上连的是一个后缀。我们希望找到最远可以连到哪里。
 *
 * 哦对了由于是乘积所以看上去不好拆贡献。
 *
 * 我们希望记录可以到达 i 的编号最大的点。
 *
 * 哦，向着左侧和向着左侧有没有可能会产生环。
 *
 * 其实不可能。
 *
 * 如果有一个朝着左侧可以到这个点，那么应该已经成环了才对。
 *
 * 问题在于，此信息是难以记录的。
 *
 * 因为你有可能到了一些点之后又撤回。
 *
 * 比如两个相互包含的区间。
 *
 * 哦我们区间 dp 直接记录限制呢。
 *
 * 不行。确实难以记录。哦。
 *
 * 这是 dag 对吧。
 *
 * 那我们考虑 dag 容斥。
 *
 * 16 的 A 性质。
 *
 * B 性质。全 0。
 *
 * 是这样的，如果一个数最后是 0 的话。
 *
 * 那么就不能有任何区间跨过这个元素了。
 *
 * 分别 solve，乘起来即可。
 *
 * 36pts。
 *
 * 但是这个性质 B 好没用阿。
 *
 * 继续分析性质。
 *
 * 如果向左，实际上是限制了这个区间右侧不能超过这个
 * 点。
 *
 * 右侧对称的。
 *
 * 考虑非 dag 容斥做法。
 *
 * 你直接枚举左端点可以到哪里就行了吧。
 *
 * 做个区间 dp 之类的。
 *
 * 但是你没办法让左端点直接伸到那里。
 *
 * 这部分可以容斥。大概吧。
 *
 * dp_{l, r, x, y} 表示当前正在处理 l。
 *
 * 到 r 为止，没有点能伸出 r。
 *
 * 还是不行。
 *
 * 有问题。
 *
 * 实际上是一个括号串状物阿。
 *
 * 考虑 dag 容斥。
 *
 * 本质上不是划分成若干区间然后做吗？
 *
 * ？
 *
 * 那么为什么不能改成区间 dp。
 *
 * 神了。多项式了。
 *
 * 扫一下，dp_{last} 表示上一个选择在了 last。
 *
 * 然后转移是，自己是 last 到前面。
 *
 * 然后差分给后面。
 *
 * 立方。
 *
 * 神了。
 *
 * 哎哎不对。
 *
 * 这个是立方的 A 性质。
 *
 * 哦立方的 B 和 A 性质。
 *
 * 你容斥一下。
 *
 * 如果 a_i 相等的话。
 *
 * 其实问题在于 a_i != i 的情况下有可能钦定 i 操作或者不操作都是可达的。
 *
 * 那么这要满足什么条件呢。
 *
 * 意味着从这里断开，依旧可达。
 *
 * 并且 a_i 入度为 0。
 *
 * 对于次类 a_i 给 -1 的容斥系数。
 *
 * 继续容斥即可。
 *
 * 有道理吗。本质上还是分开来了。
 *
 * 总之继续过一个容斥即可。不能连到这里。
 *
 * 不是，向后的怎么办呢。
 *
 * 额外记录到哪里之前必须要选择一个数吗。
 *
 * 对吧。
 *
 * 就是这个。
 *
 * 别假。求求了。
 *
 * 哦恭喜了其实好像是四次方的。
 *
 * 前缀和优化是错误的。
 *
 * 全错了阿。
 *
 * 实际上你只需要记录 0/1 表示这个点是选了还是没选。
 *
 * 不对啊。他们只需要不互相连即可。
 */