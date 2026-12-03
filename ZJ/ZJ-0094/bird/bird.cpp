#include <bits/stdc++.h>
#define File(x) freopen(x".in", "r" , stdin), freopen(x".out", "w", stdout)
#define rep(i, l, r) for (int i = (l), i##END = (r); i <= i##END; ++ i)
#define dwn(i, l, r) for (int i = (l), i##END = (r); i >= i##END; -- i)
using namespace std; typedef long long i64;

namespace Bird{
  const int N = 5005, MOD = 1e9 + 7;
  int f[N][N], s[N][N], n, p, pw[N], a[N], ans = 0;
  bool vis[10000005]; int pw10[N];
  int val(vector<int> b){
    int s = 0;
    rep(i, 0, n - 1) s = (s + (b[i] + 1) * pw10[i]);
    return s; 
  }
  vector<int> calc(int x){
    vector<int> res;
    rep(i, 0, n - 1) res.push_back(x % 10 - 1), x /= 10;
    return res;
  }
  int pri(vector<int> b){
    int s = 1;
    rep(i, 0, n - 1) s = 1ll * s * pw[b[i]] % MOD;
    return s; 
  }
  void Dfs(int now){
    if (vis[now]) return ; vis[now] = 1;
    vector<int> pb = calc(now), tmpb = pb;
    ans = (ans + pri(pb)) % MOD;
    rep(l, 1, n) rep(r, l, n) rep(mid, l, r){
      rep(o, l - 1, r - 1) pb[o] = mid;
      Dfs(val(pb));
      rep(o, l - 1, r - 1) pb[o] = tmpb[o];
    }
  }
  void main(int test_id){
    cin >> n >> p; pw[0] = 1;
    rep(i, 1, n) cin >> a[i];
    rep(i, 1, n) pw[i] = 1ll * pw[i - 1] * p % MOD;
    if (test_id == 3){
      rep(o, 0, n) rep(i, 0, n) f[o][i] = s[o][i] = 0;
      f[0][0] = 1;
      rep(j, 0, n) s[0][j] = 1;
      rep(i, 1, n) rep(j, 1, n){
        f[i][j] = 1ll * s[i - 1][j] * pw[j] % MOD;
        s[i][j] = (f[i][j] + s[i][j - 1]) % MOD;
      }
      ans = 0;
      rep(j, 1, n) ans = (ans + f[n][j]) % MOD;
      cout << ans << '\n';
    } else {
      memset(vis, 0, sizeof vis);
      pw10[0] = 1; ans = 0;
      rep(i, 1, n) pw10[i] = pw10[i - 1] * 10;
      vector<int> org;
      rep(i, 1, n) org.push_back(a[i]);
      Dfs(val(org));
      cout << ans << '\n';
    }
  }
}

int main(){
  File("bird");
  ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
  int id, T = 1; cin >> id >> T;
  while (T --) Bird :: main(id);
  return 0;
}
/*
luogu uid = 486677, AFOed
顺流入大海 / 海不问我从何处来
孩子们，我要去二次元喽！
FailureG_Bot out!
*/