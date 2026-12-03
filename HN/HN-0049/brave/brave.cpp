#include <bits/stdc++.h>

using namespace std;

const int MAXN = 5e5 + 10;

int c, t;
int n, Q, x[MAXN];
long long pre1[MAXN], b, y, r, a[MAXN], tt[MAXN];
set<int> s, _s;
unordered_map<int, int> p;

void Cl(){
  p.clear(), s.clear();
}

void Solve(){
  Cl();
  cin >> n >> Q;
  for(int i = 1; i <= n; i++){
    cin >> a[i];
  }
  for(int i = 1; i <= n; i++){
    cin >> x[i];
    s.insert(x[i]), p[x[i]] = a[i];
  }
  _s = s;
  while(Q--){
    long long b, y, r;
    cin >> b >> y >> r;
    int c = 1;
    s = _s;
    auto to = s.upper_bound(y);
    if(to == s.end()){
      cout << b << ' ';
      continue;
    }

    while(r > 0 && !s.empty()){
      int _to = *to;
      if(abs(_to - y) > r) break;
      r -= abs(_to - y);
      y = _to;
      if(p[_to] > b){
        if(!r) break;
        if(c == 0) y = _to + 1;
        else y = _to - 1;
        r--;
        if(c == 0){
          to = s.upper_bound(_to);
          if(to == s.end()) break;
        } else {
          if(to == s.begin()) break;
          to = prev(to);
        }
        c ^= 1;
      } else {
        b += p[_to];
        if(s.find(_to) != s.end()) s.erase(_to);
        if(s.empty()) break;
        to = s.upper_bound(_to);
        if(c == 0){
          if(to == s.begin()) break;
          to = prev(to);
        } else {
          if(to == s.end()) break;
        }
      }
      if(s.size() >= 2){
        auto p1 = s.lower_bound(y);
        if(p1 != s.end() && p1 != s.begin()){
          auto p2 = prev(p1);
          if(p[*p1] > b && p[*p2] > b) break;
        }
      }
    }
    cout << b << ' ';
  }
  cout << '\n';
}

int BS1(long long s){
  if(x[1] - y > s) return 0;
  int l = 1, r = n;
  while(l < r){
    int mid = (l + r + 1) >> 1;
    if(x[mid] - y <= s) l = mid;
    else r = mid - 1;
  }
  return l;
}

int BS2(long long b){
  if(a[1] > b) return 0;
  int l = 1, r = n;
  while(l < r){
    int mid = (l + r + 1) >> 1;
    if(b >= tt[mid]) l = mid;
    else r = mid - 1;
  }
  return l;
}

void Solve1(){
  cin >> n >> Q;
  for(int i = 1; i <= n; i++){
    cin >> a[i];
    pre1[i] = pre1[i - 1] + a[i];
    tt[i] = a[i] - pre1[i - 1];
  }
  for(int i = 1; i <= n; i++){
    cin >> x[i];
    tt[i] = max(tt[i], tt[i - 1]);
  }
  while(Q--){
    cin >> b >> y >> r;
    // cout << BS1(r) << ' ' << BS2(b) << ' ';
    int p = min(BS1(r), BS2(b));
    cout << b + pre1[p] << ' ';
  }
  cout << '\n';
}

int main(){
  ios::sync_with_stdio(0), cin.tie(0);
  freopen("brave.in", "r", stdin);
  freopen("brave.out", "w", stdout);
  cin >> c >> t;
  while(t--){
    if(15 <= c && c <= 17){
      Solve1();
    } else Solve();
  }
  return 0;
}