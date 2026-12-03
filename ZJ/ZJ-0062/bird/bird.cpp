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

$d n, p;
$d a[10];bool vis[1000000];
fn dfs() {
   $q H = 0;
   rep(i, 1, n)
    H = H * 10 + a[i];
   if(vis[H]) ret;
   vis[H ] = 1;
   rep(l, 1, n)
    rep(r, l, n)
        rep(x, l, r) {
           $d u[10];
           rep(y, l, r) u[y] = a[y], a[y] = x;
            dfs();
            rep(y, l, r) a[y] = u[y];
        }
}
$d pw[10];
constexpr $d mod = 1000000007;
$d main() {

   FaILurEg("bird");   
   std::ios::sync_with_stdio(0);std::cin.tie(0);
   $d c, t;read(c, t);
   while(t --) {
       read(n, p);
       pw[0] = 1;
       rep(i, 1, n)
        read(a[i]),
        pw[i] = pw[i - 1] * ($q)p % mod; 
       $q Res = 0;
       rep(i, 0, 999999) vis[i] = 0;
       dfs();
       rep(i, 0, 999999) {
          if(vis[i]) {
              $q U = i, R = 1;
              while(U) {
                 R *= pw[U % 10];
                 R %= mod;
                 U/= 10;
              }
              Res = (Res + R) % mod;
          }
       }
       print(Res, '\n');
   }
   ret 0;
}