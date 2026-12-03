#include <bits/stdc++.h>
using namespace std;

#define int long long

const int N = 5e3 + 12, mod = 1e9 + 7;

int c, n, p, Arr[N], id[N], res;

map<vector<int>, bool> mp;

int power(int a, int b){
  int Ans = 1;
  while(b){
    if(b & 1) Ans = Ans * a % mod;
    a = a * a % mod; b >>= 1;
  }
  return Ans;
}

void dfs(int x, vector<int> A){
  if(x > n){
    if(mp[A]) return;
    int S = 0;
    for(auto i : A) S += i;
    res = (res + power(p, S)) % mod; mp[A] = true;
    return;
  }
  dfs(x + 1, A);
  vector<int> vec = A, V = A;
  for(int l = 1; l <= id[x]; l ++){
    for(int r = id[x]; r <= n; r ++){
      for(int i = l; i <= r; i ++) V[i - 1] = id[x];
      dfs(x + 1, V);
      V = vec;
    }
  }
}

void solve(){ cin >> n >> p; mp.clear(); res = 0;
  for(int i = 1; i <= n; i ++) cin >> Arr[i], id[i] = i;
  do{
    vector<int> vec;
    for(int i = 1; i <= n; i ++) vec.emplace_back(Arr[i]);
    dfs(1, vec);
  }while(next_permutation(id + 1, id + n + 1));
  cout << res << '\n';
}

signed main(){
  freopen("bird.in", "r", stdin);
  freopen("bird.out", "w", stdout);

  ios::sync_with_stdio(false), cin.tie(0), cout.tie(0);
  int T = 1; cin >> c >> T;
  while(T --) solve();
}