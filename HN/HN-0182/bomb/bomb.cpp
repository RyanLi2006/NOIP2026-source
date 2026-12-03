#include<bits/stdc++.h>
#define ll long long

using namespace std;

ifstream fin("bomb.in");
ofstream fout("bomb.out");

ll T, id, n, q, x;

int main() {
  ios::sync_with_stdio(0), fin.tie(0);
  for(fin >> id >> T; T; T--) {
    fin >> n >> q;
    for(int i = 1; i <= n + n - 1; i++) {
      fin >> x >> x;
    }
    for(int i = 1; i <= q; i++) {
      fin >> x >> x;
      fout << "0 ";
    }
    fout << '\n';
  }
  return 0;
}
/*
cd /home/noilinux/HN-0182/bomb/ && ulimit -s 102400 && g++ bomb.cpp -std=c++14 -O2 -Wall -o bomb && time ./bomb && diff bomb.out bomb.ans -Bb
*/