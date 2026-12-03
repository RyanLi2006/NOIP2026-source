#include<bits/stdc++.h>

#define int long long

using namespace std;

const int N = 5e3 + 10, MOD = 1e9 + 7;

int Pow(int x, int y){ int res = 1;
  for( ; y; y >>= 1, (x *= x) %= MOD) if(y & 1) (res *= x) %= MOD;
  return res;
}

int cid, T, n, p, a[N], pw[N * N], op[N];
map<vector<int>, int> mp;

void dfs1(vector<int> v){
  if(mp.count(v)) return ; mp[v] = 1;
  for(int i = 1; i <= n; i++){
    for(int j = i; j <= n; j++){
      for(int k = i; k <= j; k++){ vector<int> p = v;
        for(int d = i - 1; d < j; d++) p[d] = k;
        dfs1(p);
      }
    }
  }
}

void solve(){
  cin >> n >> p;
  for(int i = 1; i <= n; i++) cin >> a[i];
  if(cid <= 2){ vector<int> op;
    for(int i = 1; i <= n; i++) op.push_back(a[i]);
    mp.clear(), dfs1(op); int ans = 0;
    for(pair<vector<int>, int> i : mp){
      int sum = 0; for(int j : i.first) sum += j;
      (ans += Pow(p, sum)) %= MOD;
    }
    cout << ans << '\n';
    return ;
  }
}

signed main(){
  freopen("bird.in", "r", stdin);
  freopen("bird.out", "w", stdout);
  ios::sync_with_stdio(false), cin.tie(0), cout.tie(0);
  cin >> cid >> T;
  while(T--) solve();
  return 0;
}

