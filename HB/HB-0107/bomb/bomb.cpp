#include<iostream>
#include<cstdio>
#define rep(type, v, s, e) for(type v = (s); v <= (e); v++)
#define dec(type, v, e, s) for(type v = (e); v >= (s); v--)
inline void Init(), PreSolve(), Input(), Solve(), Answer(), AC();
const int MAXN = 2e5, MAXQ = 1e6;
int CASE;
int n, q, a[MAXN + 5], b[MAXN + 5];
int u[MAXN + 5], v[MAXN + 5];
int w[MAXQ + 5], r[MAXQ + 5];
signed main(){
    AC();
    return 0;
}
inline void Init(){
    freopen("bomb.in" , "r", stdin );
    freopen("bomb.out", "w", stdout);
    std::ios::sync_with_stdio(false);
    std::cin.tie(0),std::cout.tie(0);
}
inline void AC(){
    Init();
    int Tcase = 1;
    std::cin >> CASE >> Tcase;
    while(Tcase--){
        PreSolve();
        Input();
        Solve();
        Answer();
    }
}
inline void PreSolve(){}
inline void Input(){
    std::cin >> n >> q;
    rep(int, i, 1, n) std::cin >> a[i] >> b[i];
    rep(int, i, 1, n - 1) std::cin >> u[i] >> v[i];
    rep(int, i, 1, q) std::cin >> w[i] >> r[i];
}
inline void Solve(){}
inline void Answer(){
    rep(int, i, 1, q) std::cout << 0 << " ";
    std::cout << "\n";
    //this will get 0 pts
}