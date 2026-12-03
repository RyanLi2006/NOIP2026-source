#include <bits/stdc++.h>
using namespace std;

long long lcm(long long a, long long b)
{
    return a * b / __gcd(a, b);
}

int main()
{
    ifstream fin("chord.in");
    ofstream fout("chord.out");
    int c, t;
    fin >> c >> t;
    while (t--) {
        long long a, b;
        fin >> a >> b;
        if (a == b) {
            fout << a << '\n';
            continue;
        }
        if (a > b) swap(a, b);
        long long dis = b - a;
        long long ans = a * b / __gcd(a, b);
        for (long long i = 1; i * i <= dis; i++) {
            if (dis % i == 0) {
                if (i >= a) ans = min(ans, (i, i + dis));
                if (dis / i >= a) ans = min(ans, lcm(dis / i, dis / i + dis);
            }
        }
        for (long long i = 1; i <= 1e9 / dis; i++) {
            if (i * dis >= a) {
                ans = min(ans, lcm(i * dis, (i + 1) * dis));
                break;
            }
        }
        fout << ans << '\n';
    }

    return 0;
}
    
