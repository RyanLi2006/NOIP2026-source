#include<bits/stdc++.h>
using namespace std;
const int N = 5e5 + 5;
typedef long long ll;
int c , t;
int n , q;
ll a[N] , x[N] , s[N] , pre[N] , suf[N] , ans[N];
struct node{
  ll b , y , r;
  int id;
}d[N];
bool cmp(node a , node b){
  return a.b < b.b;
}
void sol(){
  cin >> n >> q;
  ll maxn = 0;
  for(int i = 1;i <= n;i++){
    cin >> a[i];
    maxn = max(maxn , a[i]);
    s[i] = s[i - 1] + a[i];
    pre[i] = max(pre[i - 1] , a[i]);
  }
  suf[n + 1] = 0;
  for(int i = n;i;i--)suf[i] = max(suf[i + 1] , a[i]);
  for(int i = 1;i <= n;i++)cin >> x[i];
  if(n <= 2000 && q <= 2000){
    ll b , y , r;
    while(q--){
      cin >> b >> y >> r;
      int p1 = lower_bound(x + 1 , x + n + 1 , y) - x - 1;
      int p2 = p1 + 1;
      bool fx = 1;//1->positive 0->negative
      while(r > 0){
        // cout << y << ' ';
        if(b < a[p2] && b < a[p1])break;
        if(fx == 1){
          if(p2 > n || abs(y - x[p2]) > r)break;
          r -= abs(y - x[p2]);
          y = x[p2];
          if(b >= a[p2])b += a[p2++];
          else fx ^= 1;
        }else{
          if(p1 < 1 || abs(y - x[p1]) > r)break;
          r -= abs(y - x[p1]);
          y = x[p1];
          if(b >= a[p1])b += a[p1--];
          else fx ^= 1;
        }
      }
      cout << b << ' ';
    }
    cout << '\n';
    return;
  }
  if(maxn * 1ll * q <= 1e8){
    ll b , y , r;
    while(q--){
      cin >> b >> y >> r;
      int p1 = lower_bound(x + 1 , x + n + 1 , y) - x - 1;
      int p2 = p1 + 1;
      bool fx = 1;//1->positive 0->negative
      while(r > 0){
        // cout << y << ' ';
        if(b < a[p2] && b < a[p1])break;
        if(fx == 1){
          if(p2 > n || abs(y - x[p2]) > r)break;
          if(suf[p2] <= b){
            int pos = upper_bound(x + p2 , x + n + 1 , y + r) - x - 1;
            b += s[pos] - s[p2 - 1];
            break;
          }
          r -= abs(y - x[p2]);
          y = x[p2];
          if(b >= a[p2])b += a[p2++];
          else fx ^= 1;
        }else{
          if(p1 < 1 || abs(y - x[p1]) > r)break;
          if(pre[p1] <= b){
            int pos = lower_bound(x + 1 , x + p1 + 1 , y - r) - x;
            b += s[p1] - s[pos - 1];
            break;
          }
          r -= abs(y - x[p1]);
          y = x[p1];
          if(b >= a[p1])b += a[p1--];
          else fx ^= 1;
        }
      }
      cout << b << ' ';
    }
    cout << '\n';
    return;
  }
  for(int i = 1;i <= q;i++)cin >> d[i].b >> d[i].y >> d[i].r , d[i].id = i;
  sort(d + 1 , d + q + 1 , cmp);
  ll now = 0;
  for(int i = 1;i <= n;i++){
    ll tmp = a[i];
    a[i] -= now;
    a[i] = max(a[i] , 0ll);
    now += tmp;
  }
  int pos = 0;
  for(int i = 1;i <= q;i++){
    while(pos < n && d[i].b >= a[pos + 1])pos++;
    if(!pos){
      ans[d[i].id] = d[i].b;
      continue;
    }
    int tmp = upper_bound(x + 1 , x + pos + 1 , d[i].y + d[i].r) - x - 1;
    if(!tmp){
      ans[d[i].id] = d[i].b;
      continue;
    }
    ans[d[i].id] = d[i].b + s[tmp];
  }
  for(int i = 1;i <= q;i++)cout << ans[i] << ' ';
  cout << '\n';
  return;
}
int main(){
  freopen("brave.in","r",stdin);
  freopen("brave.out","w",stdout);
  cin.tie(0)->sync_with_stdio(0);
  cin >> c >> t;
  while(t--)sol();
  return 0;
}