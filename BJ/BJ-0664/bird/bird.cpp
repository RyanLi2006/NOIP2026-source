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
    T sign = 1;
    char ch;
    while ((ch = getchar_unlocked()) && (ch < '0' || '9' < ch) && ch != '-');
    if (ch == '-') { sign = -1; ch = getchar_unlocked(); }
    do (x *= 10) += ch - '0';
    while ((ch = getchar_unlocked()) && '0' <= ch && ch <= '9');
    x *= sign;
}

// 何意味，巧克力化了弄我一手，好似NaK的状态，希望能够辟邪
// 这难道不够迷惑吗？
// 话说昨天有人说他带过NaK能辟邪，但是哪个学校化学实验室能做这个，并且安瓿碎了咋办
// 不不！巧克力粘在袋子里了！

const ll P = 1e9 + 7;

int main() {
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);
    int c, T;
    read(c); read(T);
    while (T --) {
        int n;
        ll p;
        read(n); read(p);
        vector<int> a(n + 1);
        for (int i = 1; i <= n; i ++) read(a[i]);
        vector<vector<ll>> f(n + 1, vector<ll>(n + 1, 1));
        for (int len = 2; len <= n; len ++) {
            for (int i = 1, j = len; j <= n; i ++, j ++) {
                f[i][j] = 0;
                for (int k = i; k < j; k ++) (f[i][j] += f[i][k] * f[k + 1][j]) %= P;
                for (int k = i; k < j; k ++) (f[i][j] += f[i][k] * (k - i + 1) * (j - i)) %= P;
            }
        }
        printf("%lld\n", f[1][n]);
    }
    return 0;
}
