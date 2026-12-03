#include <bits/stdc++.h>

using namespace std;

ofstream fout("gen.in");

mt19937 rnd(time(0));

int main() {
  fout << "0 1\n";
  int a = rnd() % 1000 + 1, b = rnd() % 1000 + 1;
  fout << a << ' ' << b << '\n';
  return 0;
}