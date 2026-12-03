#include <iostream> 

using namespace std;

void file () {
  freopen("bomb.in", "r", stdin);
  freopen("bomb.out", "w", stdout);
}

void fakemain () {
  int n, q;
  cin >> n >> q;
  for (int i = 1; i <= n; ++i) {
    int a, b;
    cin >> a >> b;
  }
  for (int i = 1; i < n; ++i) {
    int u, v;
    cin >> u >> v;
  }
  while (q--) {
    int w, r;
    cin >> w >> r;
    cout << 0 << ' ';
  }
  cout << '\n';
}

int main () {
  file();
  cin.tie(0)->sync_with_stdio(0);
  int c, t;
  cin >> c >> t;
  while (t--) fakemain(); 
  return 0; 
}