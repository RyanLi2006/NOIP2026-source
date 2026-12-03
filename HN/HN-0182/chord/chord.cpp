#include<bits/stdc++.h>
#define ll long long

using namespace std;

ifstream fin("chord.in");
ofstream fout("chord.out");

ll id, T, x, a, b, c;
bool f;

void solve() {
  fin >> a >> b;
  if(a > b) swap(a, b);
  c = b - a;
  if(c == 0) return fout << a << '\n', void();
  if(a == 1) return fout << b << '\n', void();
  // cout << c << ' ';
  if(a < c) {
    f = 1; 
    for(ll i = 1; i * i <= c; i++) {
      if((c % i) == 0) {
        // cout << i << ' ' << c / i << '\n';
        if(i >= a) {
          a = i;
          break;
        } else if(c / i >= a){
          x = c / i;
        }
        // cout << a << ' ';
      }
    }
    if(f) a = c;
    a = min(x, a);
  } else {
    a = c * ((a + c - 1) / c);
  }
  b = a + c;
  fout << (a / __gcd(a, b) * b) << '\n';
}

int main() {
  ios::sync_with_stdio(0), fin.tie(0);
  for(fin >> id >> T; T; T--) {
    solve();
  }
  return 0;
}
/*
cd /home/noilinux/HN-0182/chord/ && ulimit -s 102400 && g++ chord.cpp -std=c++14 -O2 -Wall -o chord && time ./chord && diff chord.out chord.ans -Bb
*/