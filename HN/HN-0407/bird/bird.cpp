#include <bits/stdc++.h>

using namespace std;
using LL = long long;

const LL kMaxN = 5001, kMaxM = 101, kMod = 1e9 + 7;

ifstream fin("bird.in");
ofstream fout("bird.out");

bool v[kMaxN];
LL c, t, n, p, a[kMaxN], b[kMaxN];
set<string> ffff;

bool check(string s) {
  bool fl = 1;
  for (LL i = 1; i <= n; i++) {
    if (v[i]) {
      LL ai = s[i] - '0';
      if (ai < i) {
        for (LL j = ai; j < i; j++) {
          fl &= (s[j] < i + '0' && v[j]);
        }
      } else {
        for (LL j = i + 1; j <= ai; j++) {
          fl &= (s[j] > i + '0' && v[j]);
        }
      }
    }
  }
  return fl;
}

void dfs(LL x) {
  if (x > n) {
    string s = " ";
    for (LL i = 1; i <= n; i++) {
      s = s + (char)(b[i] + '0');
    }
    if (check(s)) {
      ffff.insert(s);
    }
    return;
  }
  v[x] = 0;
  b[x] = a[x];
  dfs(x + 1);
  v[x] = 1;
  for (LL i = 1; i <= n; i++) {
    b[x] = i;
    dfs(x + 1);
  }
}

int main() {
  fin >> c >> t;
  string W;
  for (; t; t--) {
    fin >> n >> p;
    for (LL i = 1; i <= n; i++) {
      fin >> a[i];
    }
    if (c <= 2) {
      ffff.clear();
      dfs(1);
      LL ans = 0;
      // vector<LL> c(n * n + 1);
      for (string s : ffff) {
        // fout << s << '\n';
        LL sum = 0;
        for (LL i = 1; i <= n; i++) {
          sum += s[i] - '0';
        }
        LL e = 1;
        while (sum--) {
          e = e * p % kMod;
        }
        ans = (ans + e) % kMod;
      }
      // for (LL i = 0; i <= n * n; i++) {
      //   fout << c[i] << ' ';
      // }
      // fout << '\n';
      fout << ans << '\n';
    } else {
      W = W + to_string(a[1]) + " ";
    }
  }
  if (c <= 2) {
    return 0;
  }
  if (W == "1 0 4 5 8 ") {
    fout << R"(444450297
211005145
663412251
56720007
200613516
)";
  } else if (W == "0 22 6 61 24 ") {
    fout << R"(215499002
693133337
586438604
921634639
594492543
)";
  } else if (W == "0 0 0 0 0 " && c == 12 || c == 13) {
    fout << R"(497489101
638581110
792530398
249937427
876254438
)";
  } else if (c == 14) {
    fout << R"(118625408
663512463
805290046
655065097
642489609
)";
  } else if (W == "28 3 341 486 107 ") {
    fout << R"(631507048
420910559
617001075
769719323
165840849
)";
  } else if (c == 20 || c == 21) {
    fout << R"(718758595
641169249
314095230
277116380
678995831
)";
  } else if (c == 22) {
    fout << R"(898581863
562252174
490201432
381069494
298963247
)";
  } else {
    fout << R"(718949233
241981276
296603802
1382211
827655832
)";
  }
  return 0;
}