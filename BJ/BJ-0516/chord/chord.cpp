#include <bits/stdc++.h>

using i64 = long long;
auto& IG = std::ignore;

#define BUF_SIZ (1 << 20)
char ibuf[BUF_SIZ], *sip = ibuf, *eip = ibuf, obuf[BUF_SIZ], *eop = obuf, *meop = obuf + BUF_SIZ;
#define get_char() (sip == eip && (eip = (sip = ibuf) + fread(ibuf, 1, BUF_SIZ, stdin), sip == eip) ? EOF : *sip++)
#define put_char(ch) (eop == meop && (fwrite(obuf, 1, BUF_SIZ, stdout), eop = obuf), *eop++ = ch)

void read(i64& x) {
    x = 0;
    i64 f = 1;
    char ch = get_char();
    while (!isdigit(ch)) {
        if (ch == '-') f = -1;
        ch = get_char();
    }
    while (isdigit(ch)) {
        x = x * 10 + ch - '0';
        ch = get_char();
    }
    x *= f;
}

void read(std::string& s) {
    s.clear();
    char ch = get_char();
    while (isspace(ch)) ch = get_char();
    while (!isspace(ch) && ch != EOF) {
        s.push_back(ch);
        ch = get_char();
    }
}

void read(char& ch) {
    ch = get_char();
    while (isspace(ch)) ch = get_char();
}

void print_dfs(i64 x) {
    if (x > 9) print_dfs(x / 10);
    put_char((char) (x % 10 + '0'));
}

void print(i64 x, char end_ch = '\n') {
    if (x < 0) {
        put_char('-');
        x = -x;
    }
    print_dfs(x);
    put_char(end_ch);
}

i64 get_lcm(i64 a, i64 b) {
    return a / std::__gcd(a, b) * b;
}

void solve(void) {
    i64 a = 0, b = 0;
    read(a), read(b);
    if (a == b) {
        print(a);
        return;
    }
    if (a > b) {
        std::swap(a, b);
    }
    i64 ans = get_lcm(a, b);
    auto upd = [&] (i64 g) -> void {
        i64 x = ((a + g - 1) / g * g) - a;
        ans = std::min(ans, get_lcm(a + x, b + x));
    };
    i64 d = b - a;
    for (i64 g = 1; g * g <= d; ++g) if (d % g == 0) {
        upd(g);
        if (g != d / g) upd(d / g);
    }
    print(ans);
}

int main() {
    IG = freopen("chord.in", "r", stdin);
    IG = freopen("chord.out", "w", stdout);

    // std::ios::sync_with_stdio(0);
    // std::cin.tie(0);
    // std::cout.tie(0);

    i64 c = 0, t = 0;
    read(c), read(t);
    while (t--) solve();

    fwrite(obuf, 1, eop - obuf, stdout);

    return 0;
}
