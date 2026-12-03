#include<bits/stdc++.h>
#define ll long long

using namespace std;

ifstream fin("bird.in");
ofstream fout("bird.out");

const int kMaxN = 5005, mod = 1e9 + 7;
ll id, T, n, p, a[kMaxN], f[kMaxN][2];

void solve() {
  fin >> n >> p;
  for(int i = 1; i <= n; i++) {
    fin >> a[i];
  }
  f[1][0] = 1 + (a[1] == 0);
  f[1][1] = n - 1;
  for(int i = 2; i <= n; i++) {
    f[i][0] = (f[i - 1][0] % mod * (i + (a[i] == 0)) % mod + f[i - 1][1] * (a[i] <= i) % mod) % mod;
    f[i][1] = ((f[i - 1][0] + f[i - 1][1]) % mod * (n - i) % mod) % mod;
  }
  fout << f[n][0] + f[n][1] << '\n';
}

int main() {
  ios::sync_with_stdio(0), fin.tie(0);
  for(fin >> id >> T; T; T--) {
    solve();
  }
  return 0;
}
/*
cd /home/noilinux/HN-0182/bird/ && ulimit -s 102400 && g++ bird.cpp -std=c++14 -O2 -Wall -o bird && time ./bird && diff bird.out bird.ans -Bb
*/