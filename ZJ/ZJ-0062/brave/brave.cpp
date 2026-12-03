/*
fish2?
no 
ts normal problem
for a duandian
each time we overcomes it 
attack become at least twice

each time jumps to twice previous

ping fan ti.

*/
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
$d c, t, n, q, a[500005];$q x[500005];
$q sum[500005];$d suf[500005], pre[500005];
$d main() {

   // $d st = clock();
   FaILurEg("brave");   
   std::ios::sync_with_stdio(0);std::cin.tie(0);
   read(c, t);
   while(t --) {
      //error('\n', "sdfsdfsdf",t, "weihfulhfsl", '\n');
      read(n, q);
      rep(i, 1, n) read(a[i]), sum[i] = sum[ i - 1] + a[i];
      rep(i, 1, n) read(x[i]);
      std::vector<$d> V;
      x[0] = -1000001000000001ll;
      x[n + 1] = 1000001000000001;
      rep(i, 1, n) {
         a[n + 2] = 2 * a[i];
         auto it = std::lower_bound(V.begin(), V.end(), n + 2, [&]($d x, $d y){ret a[x] > a[y];});
         if(it != V.begin()) 
            pre[i] = *(it- 1);
         else 
            pre[i] = 0;
         // it ： 第一个 <= 2a的
         while(!V.empty() && a[V.back()] < a[i])
            V.pop_back();
         V.push_back(i);
      }
      V.clear();
      dwn(i, n, 1) {
         a[n + 2] = 2 * a[i];
         auto it = std::lower_bound(V.begin(), V.end(), n+ 2, [&]($d x, $d y){ret a[x] > a[y];});
         if(it != V.begin()) 
            suf[i] = *(it- 1);
         else 
            suf[i] = n + 1;
         // it ： 第一个 <= 2a的
         while(!V.empty() && a[V.back()] < a[i])
            V.pop_back();
         V.push_back(i);
      }
      rep(i, 1, q) {
         $d b, y;$q T, s = 0;read(b, y, T);s= b;
         $d l = std::upper_bound(x + 1, x + 1 + n, y) - x - 1, r = l + 1;
         T -= x[r] - y;y = x[r];
         if(T < 0) {
            print(s, ' ');
            goto NXT;
         }
         //error("!", l, ' ', r, '\n');
         // continue;
         while((l != 0 && a[l] <= s) || (r != n + 1 && a[r] <= s)) {
            //error(l, ' ', r, ' ', s, '\n');
            ////r turn
            while(a[r] <= s) {
            //error(l, ' ', r, ';', '\n');
               T -= x[r] - y;
               if(T < 0) {
                  print(s, ' ');
                  goto NXT;
               } 
               s += a[r];
               y  = x[r];
               $d _r = suf[r];
               if(_r == n + 1 || T < x[_r] - y) {
                  $q ep = T + y;
                  $d ei = std::upper_bound(x +1, x +1 + n, ep) - x - 1;
                  print(s + sum[ei] - sum[r],' ');
                  goto NXT;
               }
               T -= x[_r] - x[r];
               s += sum[_r - 1] - sum[r];
               r = _r;
               y = x[_r];
            }
            // l turn
            while((a[l] <= s)) {
              //error(l, ' ', r, '\n');
               T -= y - x[l];
               if(T < 0) {
                  print(s, ' ');
                  goto NXT;
               } 
               s += a[l];
               y  = x[l]; 
               $d _l = pre[l];
               if(_l == 0 || T < y - x[_l]) {
                  $q ep = y - T;
                  $d ei = std::lower_bound(x +1, x +1 + n, ep) - x;
                  print(s + sum[l - 1] - sum[ei - 1], ' ');
                  goto NXT;
               }
               T -= x[l] - x[_l];
               s += sum[l - 1] - sum[_l];
               l = _l;
               y = x[_l];
            }
         }
         print(s, ' ');
         NXT:;
      }
      print("\n");
   }
   // error((clock() - st) * 1.0L / CLOCKS_PER_SEC);
   ret 0;
}
/*
in 1000 i must goto brute
in 1030 i must have 2 brutes


*/
