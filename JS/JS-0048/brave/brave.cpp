#include<bits/stdc++.h>

using i32 = int;
using i64 = long long;

template<typename T> void check(const T&(*func)(const T&, const T&), T& lhs, const T& rhs){ lhs = func(lhs, rhs); }
template<typename T> bool getbit(T x, i32 b){ return (x >> b) & 1; }
std::mt19937 rng(std::chrono::steady_clock::now().time_since_epoch().count());

void open_file(std::string name){
	freopen((name + ".in").c_str(), "r", stdin);
	freopen((name + ".out").c_str(), "w", stdout);
}

struct Info{
  std::array<i64, 2> val;
  friend Info operator + (Info u, Info v){
    return {{std::max(u.val[0], v.val[0]), std::max(u.val[1], v.val[1])}};
  }
};

i32 cnt = 0;

struct segtree{
  i32 n;
  std::vector<Info> info;
  segtree(std::vector<Info> init) : n(init.size()) {
    info.resize(4 * n);
    auto dfs = [&](auto& self, i32 i, i32 l, i32 r) -> void {
      if(l + 1 == r){
        info[i] = init[l];
      } else {
        i32 mid = (l + r) / 2;
        self(self, i * 2, l, mid);
        self(self, i * 2 + 1, mid, r);
        info[i] = info[i * 2] + info[i * 2 + 1];
      }
    };
    dfs(dfs, 1, 0, n);
  }
  i32 lower_bound_ge(i32 ql, i64 val){
    i32 ans = -1;
    auto dfs = [&](auto& self, i32 i, i32 l, i32 r) -> void {
      i32 mid = (l + r) / 2;
      if(ql <= l){
        while(r - l > 1){
          mid = (l + r) / 2;
          if(info[i * 2].val[0] >= val){
            r = mid; i = i * 2;
          } else {
            l = mid; i = i * 2 + 1;
          }
        }
        ans = l;
      } else {
        if(ql < mid and info[i * 2].val[0] >= val) self(self, i * 2, l, mid);
        if(ans == -1 and info[i * 2 + 1].val[0] >= val){
          self(self, i * 2 + 1, mid, r);
        }
      }
    };
    dfs(dfs, 1, 0, n);
    return ans;
  }
  i32 lower_bound_less(i32 qr, i64 val){
    i32 ans = -1;
    auto dfs = [&](auto& self, i32 i, i32 l, i32 r) -> void {
      i32 mid = (l + r) / 2;
      if(r <= qr){
        while(r - l > 1){
          mid = (l + r) / 2;
          if(info[i * 2 + 1].val[1] >= val){
            l = mid; i = i * 2 + 1;
          } else {
            r = mid; i = i * 2;
          }
        }
        ans = l;
      } else {
        if(qr > mid and info[i * 2 + 1].val[1] >= val) self(self, i * 2 + 1, mid, r);
        if(ans == -1 and info[i * 2].val[1] >= val){
          self(self, i * 2, l, mid);
        }
      }
    };
    dfs(dfs, 1, 0, n);
    return ans;
  }
};

void solve(i32 tid){
  i32 n, q;
  std::cin >> n >> q;
  std::vector<i64> a(n), p(n);
  for(auto& x : a){ std::cin >> x; }
  for(auto& x : p){ std::cin >> x; }
  const i64 inf = 1e18;
  a.insert(a.begin(), inf);
  a.insert(a.end(), inf);
  p.insert(p.begin(), -inf);
  p.insert(p.end(), inf);
  n += 2;
  std::vector<i64> pre(n + 1), suf(n + 1);
  for(i32 i = 0; i < n; i++){ pre[i + 1] = pre[i] + a[i]; }

  std::vector<Info> init(n);
  for(i32 i = 0; i < n; i++){
    init[i] = {{a[i] - pre[i], a[i] + pre[i + 1]}};
  }
  segtree tree(init);

  for(i32 t = 0; t < q; t++){
    i64 b, y, rest;
    std::cin >> b >> y >> rest;
    i32 l = i32(std::lower_bound(p.begin(), p.end(), y) - p.begin()), r = l;
    i64 d = 1;
    i32 fail_cnt = 0;
    while(rest > 0 and fail_cnt < 2){
      cnt ++;
      if(d == 1){
        i32 i = tree.lower_bound_ge(r, -pre[r] + b + 1);
        if(rest >= p[i] - y){
          if(i == r) fail_cnt += 1;
          else fail_cnt = 0;
          b += pre[i] - pre[r]; r = i;
          rest -= (p[i] - y); y = p[i];
          d = -d;
        } else {
          i32 j = std::lower_bound(p.begin() + r, p.end(), rest + y + 1) - p.begin();
          b += pre[j] - pre[r]; r = j;
          y += rest; rest = 0;
        }
      } else {
        i32 i = tree.lower_bound_less(l, pre[l] + b + 1);
        if(rest >= y - p[i + 1]){
          if(i == l - 1) fail_cnt += 1;
          else fail_cnt = 0;
          b += pre[l] - pre[i + 1]; l = i + 1;
          rest -= y - p[i]; y = p[i];
          d = -d;
        } else {
          i32 j = std::lower_bound(p.begin(), p.begin() + l, y - rest) - p.begin() - 1;
          b += pre[l] - pre[j + 1]; l = j + 1;
          y -= rest; rest = 0;
        }
      }
    }
    std::cout << b << " ";
  }
  std::cout << "\n";
}

int main(){
	open_file("brave");

	std::ios::sync_with_stdio(0);
	std::cin.tie(0);

  i32 c, T;
  std::cin >> c >> T;
  for(i32 i = 0; i < T; i++){
  	solve(i);
  }

	return 0;
}