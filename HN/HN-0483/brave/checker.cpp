#include <bits/stdc++.h>
#define int ll
//#define DEBUG
using namespace std;
using ll = long long;

int n;
string s1, s2;

signed main() {
  #ifndef DEBUG
  ios::sync_with_stdio(0);
  cin.tie(0), cout.tie(0);
  #endif // DEBUG
  cin >> s1 >> s2 >> n;
  ifstream ouf(s1), ans(s2);
  string x = "", y = "";
  for(int i = 1; i <= n; i++) {
    getline(ouf, x), getline(ans, y);
    for(; x.back() == ' '; x.pop_back());
    if(x != y) {
      cout << "Wrong Answer on " << i << "-th line read" << "ouf = (" << x << ") ans = (" << y << ")" << '\n';
      return 0;
    }
  }
  cout << "Accepted" << '\n';
  return 0;
}
