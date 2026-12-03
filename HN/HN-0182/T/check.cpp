#include<bits/stdc++.h>
#define ll long long

using namespace std;

ll T;

int main() {
  ios::sync_with_stdio(0), cin.tie(0);
  srand(time(NULL));
  system("cd /home/noilinux/HN-0182/T/");
  for(cin >> T; T; T--) {
    system("ulimit -s 102400 && ./maker");
    system("ulimit -s 102400 && ./T");
    system("ulimit -s 102400 && ./anser");
    if(system("diff T.out T.ans -Bb")) return cout << "WA", 0;
    // cout << rand() % 100 << '\n';
  }
  cout << "AC";
  return 0;
}
/*
cd /home/noilinux/HN-0182/T/ && ulimit -s 102400 && g++ check.cpp -std=c++14 -O2 -Wall -o check && time ./check
*/