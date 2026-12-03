#include <bits/stdc++.h>
using namespace std;
using ll = long long;
mt19937 rnd(time(0));
int main() {
  ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
  int c = 0, t = 1000;
  cout << c << ' ' << t << '\n';
  while (t--) {
    int a, b;
    a = rnd() % 1000 + 1, b = rnd() % 1000 + 1;
    cout << a << ' ' << b << '\n';
  }
  return 0;
} // g++ gen.cpp -o gen -std=c++14 -O2 -static -Wall -Wextra