#include<bits/stdc++.h>

using namespace std;

const int N = 5e5 + 5;

int c, t;
int n, q;
long long x[N], a[N], vis[N], B[N];
long long pre[N], Pre[N];
//x 坐标
//a 怪物攻击力
map<int, int> mp;

void solve1(){
  long long b, y, r;// b 勇 者 攻 击 力 y 勇 者 坐 标 r 挑 战 时 长
  cin >> b >> y >> r;
  int f = 1;
  vector<int> v;
  while(r--){
    y += f;
    if(mp.count(y)){
      int pos = mp[y];
      if(vis[pos]) continue;
      if(b >= a[pos]){
        b += a[pos];
        vis[pos] = 1;
        v.push_back(pos);
      }else{
        f = (f == 1 ? -1 : 1);
      }
    }
  }
  for(int i : v){
    vis[i] = 0;
  }
  cout << b << ' ';
}

void solve2(){
  long long b, y, r;// b 勇 者 攻 击 力 y 勇 者 坐 标 r 挑 战 时 长
  cin >> b >> y >> r;
  int pos = upper_bound(x + 1, x + n + 1, y + r) - 1 - x;
  int pos2 = upper_bound(pre + 1, pre + pos + 1, b) - 1 - pre;
  cout << Pre[pos2] + b << ' ';
}

void solve3(){
  long long b, y, r;// b 勇 者 攻 击 力 y 勇 者 坐 标 r 挑 战 时 长
  cin >> b >> y >> r;
  int lt = upper_bound(x + 1, x + n + 1, y) - 1 - x;
  int rt = upper_bound(x + 1, x + n + 1, y) - x;
  //cout << lt << " " << rt << '\n';
  if(rt == n + 1){
    cout << b << " ";
    return;
  }
  int f = 1;
  while(r){
    if(f){
      if(b < a[lt] && b < a[rt]) break;
      if(r < x[rt] - y){
        break;
      }
      r -= x[rt] - y;
      y = x[rt];
      if(b >= a[rt]){
         b += a[rt];
         rt++;
         if(rt == n + 1) break;
      }else{
         f = 0;
      }
    }else{
      if(r < y - x[lt]){
        break;
      }
      r -= y - x[lt];
      y = x[lt];
      if(b >= a[lt]){
        b += a[lt];
        lt--;
        if(lt == 0){
          break;
        }
      }else{
        f = 1;
      }
    }
  //cout << f << " " << rt  << " " << lt << " " << r << " " << y << '\n';
  }
  cout << b << " ";
}

void Solve(){
  cin >> n >> q;
  mp.clear();
  long long sum = 0;
  for(int i = 1; i <= n; i++){
    cin >> a[i];
    B[i] = max(0ll, a[i] - sum - pre[i - 1]);
    sum += a[i];
    Pre[i] = Pre[i - 1] + a[i];
    pre[i] = pre[i - 1] + B[i];
  }
  for(int i = 1; i <= n; i++){
    cin >> x[i];
    mp[x[i]] = i;
  }
  while(q--){
    if(c >= 2 || c >= 4 && c <= 6) solve1();
    else if(c >= 15 && c <= 17) solve2();
    else solve3();
  }
  cout << '\n';
}

int main(){
  ios::sync_with_stdio(0);
  cin.tie(0), cout.tie(0);
  freopen("brave.in", "r", stdin);
  freopen("brave.out", "w", stdout);
  cin >> c >> t;
  while(t--){
    Solve();
  }
  return 0;
}
