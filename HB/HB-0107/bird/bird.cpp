#include<iostream>
#include<cstdio>
#include<vector>
#include<set>
#include<algorithm>
#define rep(type, v, s, e) for(type v = (s); v <= (e); v++)
#define dec(type, v, e, s) for(type v = (e); v >= (s); v--)
inline void Init(), PreSolve(), Input(), Solve(), Answer(), AC();
const int MAXN = 5e3;
const long long MOD = 1e9 + 7;
int CASE;
int n, p;
long long ans;
std::vector<int> a;
std::vector<std::pair<int, std::pair<int, int>>> chg;
std::set<std::vector<int>> app;
inline long long Qpow(long long base, long long exp);
signed main(){
    AC();
    return 0;
}
inline void Init(){
    freopen("bird.in" , "r", stdin );
    freopen("bird.out", "w", stdout);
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
inline void PreSolve(){
    app.clear();
    ans = 0;
    chg.clear();
}
inline void Input(){
    std::cin >> n >> p;
    a.resize(n + 1);
    a[0] = 0;
    rep(int, i, 1, n) std::cin >> a[i];
}
inline void Solve(){
    // app.insert(a);
    //O((n ^ 3)!) .?
    rep(int, l, 1, n) rep(int, r, l, n) rep(int, x, l, r) chg.push_back({l, {r, x}});
    std::vector<int> cpy(a);
    app.insert(a);
    do{
        a = cpy;
        for(auto it: chg){
            int l = it.first, r = it.second.first, x = it.second.second;
            rep(int, i, l, r) a[i] = x;
            app.insert(a);
        }
    }while(std::next_permutation(chg.begin(), chg.end()));
    for(auto v: app){
        long long sum = 0;
        for(int e: v)
            sum += e;
        ans = (1ll * ans + Qpow(p, sum)) % MOD;
    }
}
inline void Answer(){
    std::cout << ans << "\n";
}
inline long long Qpow(long long base, long long exp){
    long long res = 1;
    for(; exp; exp >>= 1, base = base * base % MOD) if(exp & 1) res = res * base % MOD;
    return res;
}