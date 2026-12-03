#include <bits/stdc++.h>
using namespace std;

constexpr int MOD = 1e9 + 7;

long long quick_pow(long long a, long long b)
{
    long long res = 1;
    while (b) {
        if (b & 1) res = res * a % MOD;
        b >>= 1;
        a = a * a % MOD;
    }

    return res;
}

int main()
{
    ifstream fin("bird.in");
    ofstream fout("bird.out");
    int c, t;
    fin >> c >> t;
    while (t--) {
        int n, p;
        fin >> n >> p;
        vector<int> a(n);
        long long sum = 0;
        for (auto& e : a) {
            fin >> e;
            sum = (sum + e) % MOD;
        }
        long long res = quick_pow(p, sum);
        for (int i = 0; i < n; i++) {
            for (int j = i + 1; j < n; j++) {
                for (int k = i + 1; k <= j + 1; k++) {
                    res = (res + quick_pow(p, (sum - (i + j + 2) * (j - i + 1) / 2 + k * (j - i + 1)) % MOD)) % MOD;
                }
            }
        }

        fout << res << '\n';
    }

    return 0;
}
