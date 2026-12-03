#include<bits/stdc++.h>

using i32 = int;
using i64 = long long;
// using i128 = __int128_t;

template<typename T> void check(const T&(*func)(const T&, const T&), T& lhs, const T& rhs){ lhs = func(lhs, rhs); }
template<typename T> bool getbit(T x, i32 b){ return (x >> b) & 1; }
std::mt19937 rng(std::chrono::steady_clock::now().time_since_epoch().count());

void open_file(std::string name){
	freopen((name + ".in").c_str(), "r", stdin);
	freopen((name + ".out").c_str(), "w", stdout);
}

void solve(){
  i64 x, y;
  std::cin >> x >> y;
  if(x == y){
    std::cout << x << "\n";
    return;
  }
  i64 ans = (i64)1e18 + 7;
  if(x > y){ std::swap(x, y); }
  i64 d = y - x;
  std::vector<i64> div;
  for(i64 i = 1; i * i <= d; i++){
    if(d % i == 0){
      div.push_back(i);
      if(d / i != i){
        div.push_back(d / i);
      }
    }
  }
  for(auto i : div){
    i64 nx = (x + i - 1) / i * i;
    i64 ny = y + (nx - x);
    check(std::min, ans, (i64)nx * ny / i);
  }
  std::cout << ans << "\n";
}

int main(){
	open_file("chord");

	std::ios::sync_with_stdio(0);
	std::cin.tie(0);

  i32 c, T;
  std::cin >> c >> T;
  for(i32 i = 0; i < T; i++){
  	solve();
  }

	return 0;
}