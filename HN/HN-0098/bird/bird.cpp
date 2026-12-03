#include <fstream>
#include <unordered_map>
#include <iostream>

using namespace std;
using ll = long long;

ifstream fin("bird.in");
ofstream fout("bird.out");

const int kN = 5e3 + 1, kM = 1e9 + 7, kB = 19260817, kMod = 1e9 + 9;

int c, T, n, p, ans, b[kN];
unordered_map<int, int> mp;

int Pow(int x, int y) {
  int res = 1;
  for (; y; y >>= 1, x = 1ll * x * x % kM)
    (y & 1) && (res = 1ll * res * x % kM);
  return res;
}
void Dfs(int hash) {
  if (mp[hash])
    return;
  mp[hash] = 1;
  int s = 0, _b[kN];
  for (int i = 1; i <= n; i++)
    s += b[i], _b[i] = b[i];
  ans = (ans + Pow(p, s)) % kM;
  for (int l = 1; l <= n; l++) {
    for (int x = l; x <= n; x++) {
      int _hash = hash;
      for (int r = l; r <= n; r++) {
        b[r] = x;
        _hash = (_hash - 1ll * Pow(kB, n - r + 1) * (b[r] - _b[r] + kM) % kM + kM) % kM;
        if (r >= x)
          Dfs(_hash);
      }
      for (int r = l; r <= n; r++)
        b[r] = _b[r];
    }
  }
}

int main() {
  fin >> c >> T;
  while (T--) {
    fin >> n >> p;
    int h = 0;
    for (int i = 1; i <= n; i++)
      fin >> b[i], h = (1ll * kB * h % kM + b[i]) % kM;
    Dfs(h), mp.clear();
    fout << ans << '\n', ans = 0;
  }
  return 0;
}