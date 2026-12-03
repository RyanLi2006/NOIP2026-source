#include <bits/stdc++.h>

using namespace std;

typedef unsigned long long ull;

ull c, t, a, b;

ull chord(ull m, ull n) {
    b = max(m,n);
    a = min(m,n);
    if (a == b) return a;
    if (b-a < a) return __detail::__lcm(a,b);
    
    ull x;

    for (ull k = b/a; k >= 2; k--)
    {
        x = (b-a) / (k-1) - a;
        if((x + a)*(k-1) == (b-a))
        {
            return b+x;
        }
    }
    return 0;
}

int main(int argc, char const *argv[])
{
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);

    cin >> c >> t;
    for (ull i = 1; i <= t; i++)
    {
        cin >> a >> b;
        cout << chord(a, b) << endl;
    }
    return 0;
}