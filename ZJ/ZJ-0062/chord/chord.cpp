#include<bits/extc++.h>
#define rep(i, l, r) for(int i = (l);i <= (r);i ++)
#define dwn(i, l, r) for(int i = (l);i >= (r);i --)
typedef int $d;typedef long long $q;
#define ret return
#define fn  void
#define FaILurEg(s) freopen(s ".in", "r", stdin);freopen(s ".out", "w", stdout);
template <typename T> T min(T a, T b) {ret (a < b ) ?a : b;}
template <typename T> T max(T a, T b) {ret (a > b ) ?a : b;}
template <typename T> fn read(T &x) {std::cin >> x;}
template <typename T, typename...arg> fn read(T&x, arg&...args) {
   std::cin >> x;
   read(args...);
}

template <typename T> fn print(T x) {std::cout << x;}
template <typename T, typename...arg> fn print(T x, arg...args) {
   std::cout << x;
   print(args...);
}

template <typename T> fn error(T x) {std::cerr << x;}
template <typename T, typename...arg> fn error(T x, arg...args) {
   std::cerr << x;
   error(args...);
}

$d main() {
   // $d st = clock();
   FaILurEg("chord");   
   std::ios::sync_with_stdio(0);std::cin.tie(0);
   $d c, t;read(c, t);
   while(t --) {
      $q a, b;read(a, b);
      $q d = max(a, b) - min(a, b);
      if(d == 0) {
         print(a, '\n');
         continue;
      }
      $q Ans = 0x3f3f3f3f3f3f3f3f;
      for($d i = 1;i * ($q)i <= d;i ++) if(d % i == 0){
         $d j = d / i;
         $d x1 = (j - a % j) % j;
         $d x2 = (i - a % i) % i;
         Ans = min(Ans, (a + x1) * (b+x1) / std::__gcd(a+x1, b +x1));
         Ans = min(Ans, (a + x2) * (b+x2) / std::__gcd(a+x2, b +x2));
      }
      print(Ans, '\n');
   }
   // error((clock() - st) * 1.0L / CLOCKS_PER_SEC);
   ret 0;
}
/*
不再是旧日熟悉的我
有着旧日狂热的梦

weak big example...right?
*/