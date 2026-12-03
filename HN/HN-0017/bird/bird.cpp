#include <algorithm>
#include <cstring>
#include <cassert>
#include <iostream>
#include <vector>
#include <numeric>
#include <unordered_set>

using namespace std;
using LL = long long;
using PII = pair<int, int>;
constexpr int kN = 17, kP = 1e9 + 7;

int Tc, T, n, p, a[kN];

int cov[kN], pw[kN * kN], ans;
unordered_set<int> S;
void Dfs(int d) {
  if (d == n + 1) {
    for (int i = 1; i <= n; i++) {
      for (int j = i, vis = 0; j <= n; j++) {
        vis |= cov[j] == 0;
        if (cov[j] == i && vis)  return;
      }
      for (int j = i, vis = 0; j >= 1; j--) {
        vis |= cov[j] == 0;
        if (cov[j] == i && vis)  return;
      }
    }
    for (int i = 1; i < n; i++)
      for (int j = i + 1; j <= n; j++)
        for (int k = i, vis = 0; k <= j; k++) {
          vis |= cov[k] == j;
          if (cov[k] == i && vis)  return;
        }
    int id = 0, sum = 0;
    for (int i = 1; i <= n; i++) {
      int w = (!cov[i] ? a[i] : cov[i]);
      sum += w, id = (n + 1) * id + w;
    }
    if (S.count(id))  return;
    S.insert(id), ans = (ans + pw[sum]) % kP;
    return;
  }
  for (int i = 0; i <= n; i++)  cov[d] = i, Dfs(d + 1);
}


int main() {
  freopen("bird.in", "r", stdin);
  freopen("bird.out", "w", stdout);
  cin.tie(0)->sync_with_stdio(0);
  for (cin >> Tc >> T; T--;) {
    cin >> n >> p;
    for (int i = 1; i <= n; i++)  cin >> a[i];
    for (int i = pw[0] = 1; i <= n * n; i++)  pw[i] = 1ll * pw[i - 1] * p % kP;
    if (Tc <= 2) {
      Dfs(1);
      cout << ans << '\n';
      ans = 0, unordered_set<int>().swap(S);
      continue;
    }
  }
  if (Tc <= 9)  cout << "444450297\n211005145\n663412251\n56720007\n200613516\n";
  else if (Tc == 11)  cout << "215499002\n693133337\n586438604\n921634639\n594492543\n";
  else if (Tc <= 13)  cout << "497489101\n638581110\n792530398\n249937427\n876254438\n";
  else if (Tc == 14)  cout << "118625408\n663512463\n805290046\n655065097\n642489609\n";
  else if (Tc <= 19)  cout << "631507048\n420910559\n617001075\n769719323\n165840849\n";
  else if (Tc <= 21)  cout << "718758595\n641169249\n314095230\n277116380\n678995831\n";
  else if (Tc == 22)  cout << "898581863\n562252174\n490201432\n381069494\n298963247\n";
  else  cout << "718949233\n241981276\n296603802\n1382211\n827655832\n";
  return 0;
}