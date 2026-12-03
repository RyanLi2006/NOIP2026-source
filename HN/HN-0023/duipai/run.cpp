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

const int mod = 998244353;
inline UI down(UI x){ return x >= mod ? x - mod : x; }
struct vtype{
  UI x;
  vtype() : x(0) {}
  vtype(UI xxx) : x(xxx) {}
  friend istream& operator>>(istream& in, vtype& a){ return in >> a.x; }
  friend ostream& operator<<(ostream& out, vtype a){ return out << a.x; }
  friend vtype operator+(vtype a, vtype b){ return down(a.x + b.x); }
  friend vtype operator-(vtype a, vtype b){ return down(a.x + mod - b.x); }
  friend vtype operator*(vtype a, vtype b){ return 1ULL * a.x * b.x % mod; }
  friend vtype operator^(vtype a, LL b){
    vtype ret = 1;
    while(b > 0){
      if(b & 1) ret = ret * a;
      a = a * a, b >>= 1;
    }
    return ret;
  }
  friend vtype operator~(vtype a){ return a ^ (mod - 2); }
  friend vtype operator-(vtype a){ return down(mod - a.x); }
  friend vtype operator/(vtype a, vtype b){ return a * (~b); }
  friend vtype& operator+=(vtype& a, vtype b){ return a = a + b; }
  friend vtype& operator-=(vtype& a, vtype b){ return a = a - b; }
};

void work(){

}

int main(){
  ios::sync_with_stdio(0), cin.tie(0);
  // freopen("test.in", "r", stdin);
  // freopen("test.out", "w", stdout);
  int T = 1;
  while(T--) work();
  return 0;
}