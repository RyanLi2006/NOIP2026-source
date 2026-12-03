#include<bits/stdc++.h>

using namespace std;

int c, t, n, q;

random_device rd;

void work(){
  int w, r;
  cin >> w >> r;
  cout << rd() % (mx - 1) + 1 << '\n';
}

void solve(){
  int mx = 0;
  cin >> n >> q;
  for(int i = 1, x, y; i <= n; i++) {
    mx += x;
    cin >> x >> y;}
  for(int i = 1, x, y; i < n; i++) cin >> x >> y;
  while(q--){
    work();
  }  
  cout << '\n';
}

int main(){
  freopen("bomb.in", "r", stdin);
  freopen("bomb.out", "w", stdout);
  ios::sync_with_stdio(false), cin.tie(0);
  cin >> c>> t;
  while(t--){
    solve();
  }
  return 0;
}