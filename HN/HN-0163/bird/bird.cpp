#include<bits/stdc++.h>

using namespace std;

const int MAX = 5e3 + 5, MOD = 1e9 + 7;

int a[MAX], pw[MAX];

int c, t, n, p, ans = 0;

void add(int &x, int y){
  x += y;
  if(x < 0) x += MOD;
  if(x >= MOD) x -= MOD;
}

int _pow(int x, int y){
  int rt = 1;
  while(y ){
    if(y & 1) rt = 1ll * rt * x % MOD;
    x = 1ll * x * x % MOD, y >>= 1;
  }
  return rt;
}

int b[MAX], h[MAX];
vector<int> mp[MAX];
bool check(){
  bool ok = 1;
  for(int i = 1; i <= n; i++){
    for(int j = 1; j <= n; j++){
      if(b[j] == i && j != i){
        mp[i].push_back(j);
        ++h[j];
      }
    }
  }
  queue<int> d;
  for(int i = 1; i <= n; i++){
    if(!h[i]){
      d.push(i);
    }
  }
  while(d.size()){
    int x = d.front();
    d.pop();
    for(int i : mp[x]){
      if(!--h[i]){
        d.push(i);
      }
    }
  }
  for(int i = 1; i <= n; i++) if(h[i]) ok = 0;
  for(int i = 1; i <= n; i++) mp[i].clear(), h[i] = 0;
  return ok;
}
int gt(){
  int sum = 0;
  for(int i = 1; i <= n; i++) sum += b[i];
  return sum;
}
int uh = 0;
void dfs(int x){
  if(x == n + 1){
    if(check()){
      // cout << "get a answer\n";
      // for(int i = 1; i <= n; i++) cout << b[i] << ' ';
      // cout << '\n';
      // cout << gt() << '\n';
      // ++uh;

      // cout << gt() << ' ' << pw[gt()] << ' ' << pw[0] << '\n';

      add(ans, pw[gt()]);
    }
    return;
  }
  for(int i = 0; i <= n; i++){
    b[x] = (i ? i : a[x]);
    if(i && a[x] == i) continue;
    dfs(x + 1);
  }
}

void solve(){
  cin >> n >> p;
  for(int i = 1; i <= n; i++){
    cin >> a[i];
  }
  pw[0] = 1;
  for(int i = 1; i <= n *  n; i++) pw[i] = 1ll * pw[i - 1] * p % MOD;
  ans = 0;
  dfs(1);
  cout << ans << '\n';
}

int main(){
  freopen("bird.in", "r", stdin);
  freopen("bird.out", "w", stdout);
  ios::sync_with_stdio(false), cin.tie(0);

  // cin >> n;
  // cout << uh << '\n';
  // return 0;

  cin >> c >> t;
  while(t--){
    solve();
  }

  return 0;
}
