#include <bits/stdc++.h>
using namespace std;
#define FIO(filename)                    \
    freopen(filename ".in", "r", stdin); \
    freopen(filename ".out", "w", stdout);
using ll = long long;
template <typename T>
void read(T &x)
{
    x = 0;
    int f = 1;
    char c = getchar_unlocked();
    for (; c < '0' || c > '9'; c = getchar_unlocked())
        if (c == '-')
            f = -f;
    for (; c >= '0' && c <= '9'; c = getchar_unlocked())
        x = x * 10 + (c ^ '0');
    x *= f;
}
void solve()
{
    int n, q;
    read(n), read(q);
    vector<int> a(n + 1);
    vector<int> X(n + 1);
    for (int i = 1; i <= n; i++)
        read(a[i]);
    for (int i = 1; i <= n; i++)
        read(X[i]);
    vector<vector<int>> st(19, vector<int>(n + 1, 0));
    for (int i = 1; i <= n; i++)
        st[0][i] = a[i];
    for (int j = 1; j < 19; j++)
    {
        for (int i = 1; i + (1 << j) - 1 <= n; i++)
            st[j][i] = max(st[j - 1][i], st[j - 1][i + (1 << j - 1)]);
    }
    vector<ll> Sm(n + 1);
    for (int i = 1; i <= n; i++)
        Sm[i] = Sm[i - 1] + a[i];
    while (q--)
    {
        ll attk, pos, rem;
        read(attk), read(pos), read(rem);
        int r = upper_bound(X.begin() + 1, X.begin() + n + 1, pos) - X.begin();
        int l = r - 1;
        bool op = 0;
        bool failedl = 0, failedr = 0;
        bool visl = 0, visr = 0;
        while (rem >= 0 && (!failedl || !failedr))
        {
            if (!op)
            {
                int prep = pos;
                auto check = [&](int j) -> bool
                {
                    int p = r + (1 << j) - 1;
                    if (X[p] - pos > rem)
                        return false;
                    if (st[j][r] > attk)
                        return false;
                    return true;
                };
                int k = -1;
                for (int j = 0; j < 19; j++)
                {
                    if (r + (1 << j) - 1 <= n && check(j))
                    {
                        k = j;
                        continue;
                    }
                    break;
                }
                for (int j = k; j >= 0; j--)
                {
                    if (r + (1 << j) - 1 > n || !check(j))
                        continue;
                    int p = r + (1 << j) - 1;
                    // cerr << "check: " << r << ' ' << p << ' ' << attk << ' ' << pos << ' ' << rem << ' ' << X[p] - pos << '\n';
                    attk += Sm[p] - Sm[r - 1];
                    rem -= X[p] - pos;
                    r = p + 1;
                    pos = X[p];
                }
                if (r == n + 1)
                    break;
                if (attk < a[r])
                {
                    op = 1;
                    visr = 1;
                    failedr = 1;
                    failedl = visl && pos == prep;
                    rem -= X[r] - pos;
                    pos = X[r];
                }
                else
                {
                    if (rem < X[r] - pos)
                        break;
                }
            }
            else
            {
                int prep = pos;
                auto check = [&](int j) -> bool
                {
                    int p = l - (1 << j) + 1;
                    if (pos - X[p] > rem)
                        return false;
                    if (st[j][p] > attk)
                        return false;
                    return true;
                };
                int k = -1;
                for (int j = 0; j < 19; j++)
                {
                    if (l - (1 << j) + 1 >= 1 && check(j))
                    {
                        k = j;
                        continue;
                    }
                    break;
                }
                for (int j = k; j >= 0; j--)
                {
                    if (l - (1 << j) + 1 < 1 || !check(j))
                        continue;
                    int p = l - (1 << j) + 1;
                    // cerr << "check: " << l << ' ' << p << ' ' << attk << ' ' << pos << ' ' << rem << ' ' << pos - X[p] << '\n';
                    attk += Sm[l] - Sm[p - 1];
                    rem -= pos - X[p];
                    l = p - 1;
                    pos = X[p];
                }
                if (l == 0)
                    break;
                if (attk < a[l])
                {
                    op = 0;
                    visl = 1;
                    failedl = 1;
                    failedr = visr && pos == prep;
                    rem -= pos - X[l];
                    pos = X[l];
                }
                else
                {
                    if (rem < pos - X[l])
                        break;
                }
            }
        }
        cout << attk << ' ';
    }
    cout << '\n';
}
int main()
{
    FIO("brave");
    int c, t;
    read(c);
    read(t);
    while (t--)
        solve();
    return 0;
}
/*
time ./brave < brave1.in > brave.out && diff -ZB brave1.ans brave.out
time ./brave < brave2.in > brave.out && diff -ZB brave2.ans brave.out
time ./brave < brave3.in > brave.out && diff -ZB brave3.ans brave.out
time ./brave < brave4.in > brave.out && diff -ZB brave4.ans brave.out
time ./brave < brave5.in > brave.out && diff -ZB brave5.ans brave.out
time ./brave < brave6.in > brave.out && diff -ZB brave6.ans brave.out
time ./brave < brave7.in > brave.out && diff -ZB brave7.ans brave.out
time ./brave < brave8.in > brave.out && diff -ZB brave8.ans brave.out
time ./brave < brave9.in > brave.out && diff -ZB brave9.ans brave.out
time ./brave < brave10.in > brave.out && diff -ZB brave10.ans brave.out

0 1
6 6
1 30 2 1 1 1
-6 -4 -2 0 2 4
27 -5 1
27 -5 1
27 -5 2
26 -5 1000
27 -5 1000
28 -5 1000
27 27 27 27 28 29

0 1
6 6
2 1 30 1 1 1
-6 -4 -2 0 2 4
29 -7 2
29 -7 3
29 -7 4
28 -7 1000
29 -7 1000
30 -7 1000
31 32 32 64 65 66
*/