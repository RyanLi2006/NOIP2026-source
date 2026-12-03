#include <bits/stdc++.h>
using namespace std;
using ll = long long;
int main() {
  int tot = 0;
  while (true) {
    cerr << "Running on Test #" << ++tot << '\n';
    system("./gen > 1.in");
    system("./brute < 1.in > 1.ans");
    system("./chord < 1.in > 1.out");
    if (system("diff -qZB 1.out 1.ans")) {
      assert(0);
      exit(0);
    }
  }
  return 0;
} // g++ run.cpp -o run -std=c++14 -O2 -static -Wall -Wextra