#include <fstream>
#include <unordered_map>
#include <iostream>

using namespace std;
using ll = long long;

ifstream fin("in");
ofstream fout("out");

const int kN = 5e3 + 1, kM = 1e9 + 7;

int c, T, n, p, ans, a[kN], f[kN][kN], g[kN][kN];

int Pow(int x, int y) {
  int res = 1;
  for (; y; y >>= 1, x = 1ll * x * x % kM)
    (y & 1) && (res = 1ll * res * x % kM);
  return res;
}

int main() {
  fin >> c >> T;
  while (T--) {
    fin >> n >> p;
    for (int i = 1; i <= n; i++)
      fin >> a[i];
    f[0][0] = g[0][0] = 1;
    for (int i = 1; i <= n; i++)
      for (int j = 1; j <= n; j++)
        f[i][j] = g[i][j] = 0;
    for (int i = 1; i <= n; i++) {
      for (int j = 0; j < i; j++)
        g[i][0] = (g[i][0] + 1ll * g[i - 1][j] * Pow(p, a[i]) % kM) % kM;
      int s = 0;
      for (int j = 0; j < i; j++)
        s = (s + g[i][j]) % kM;
      for (int j = i; j <= n; j++)
        f[i][j] = (f[i - 1][j] + 1ll * s * Pow(p, j) % kM) % kM;
      g[i][i] = f[i][i];
    }
    int s = 0;
    for (int i = 1; i <= n; i++)
      s = (s + g[n][i]) % kM;
    fout << s << '\n';
  }
  return 0;
}