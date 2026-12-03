#include <bits/stdc++.h>
using namespace std;
#define ALL(x) (x).begin(),(x).end()
#define rALL(x) (x).rbegin(),(x).rend()
#define srt(x) sort(ALL(x))
#define rsrt(x) sort(rALL(x))
#define rev(x) reverse(ALL(x))
#define szsz(x) (int)(x.size())
#define lb(v,x) (int)(lower_bound(ALL(v),x)-v.begin())
#define ub(v,x) (int)(upper_bound(ALL(v),x)-v.begin())
#define lowbit(x) ((x)&(-(x)))
using LL = long long;
using UI = unsigned int;
using ULL = unsigned long long;
using PII = pair<int, int>;
using DD = double;
using i128 = __int128_t;

void work(){
  LL a, b;
  cin >> a >> b;
  if(a > b) swap(a, b);
  if(a == b){
    cout << a << "\n";
    return;     
  }
  LL d = b - a;
  vector<LL> vt;
  for(LL i = 1; i * i <= d; i++){
    if(d % i == 0){
      vt.push_back(i);
      vt.push_back(d / i);
    }
  }
  // srt(vt), uni(vt);
  LL ANS = a * b / __gcd(a, b);
  for(LL i : vt){
    // gcd = i
    // a+x | i
    LL x = a % i == 0 ? 0 : (a / i + 1) * i - a;
    ANS = min(ANS, (a + x) * (b + x) / i);
  }
  cout << ANS << "\n";
}
/*
finished at 8:56

)/gcd(a+x,b+x) x>=0
(ab+ax+bx+x^2)

gcd(x,x-1)=1

sub A 直接 x=0

gcd(a+x,b+x) = gcd(a+x,b-a)
考虑 (a+x)/gcd(a+x,b-a)
a<=b-a
- a+x<=b-a -> x<=b 所以 *2 都是亏的。
- 找到最小的 x 使得是 b-a 因数。
a>b-a
- x<=b-a 就能加成 gcd=b-a。系数越小约好。
暴力枚举 b-a 因数啊
*/
int main(){
  ios::sync_with_stdio(0), cin.tie(0);
  freopen("chord.in", "r", stdin);
  freopen("chord.out", "w", stdout);
  int cid;
  cin >> cid;
  int T = 1;
  cin >> T;
  while(T--) work();
  return 0;
}