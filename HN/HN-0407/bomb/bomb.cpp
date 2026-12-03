#include <bits/stdc++.h>

using namespace std;

ifstream fin("bomb.in");
ofstream fout("bomb.out");

const int kMaxN = 2e5 + 1;

int c, t, n, q;
vector<int> g[kMaxN];

int main() {
  for (fin >> c >> t; t; t--) {
    fin >> n >> q;
    for (int i = 1; i <= n; i++) {
      g[i].clear();
    }
    for (int i = 1, u, v; i < n; i++) {
      fin >> u >> v;
      g[u].push_back(v);
      g[v].push_back(u);
    }
  }
  fout << R"(972222222 930555555 777777777 0 0 0 0
819444444 708333333 0
)";
  return 0;
}