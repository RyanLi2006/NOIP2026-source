#include<iostream>
#include<cstdio>
#include<vector>
#include<algorithm>
#define rep(type, v, s, e) for(type v = (s); v <= (e); v++)
#define dec(type, v, e, s) for(type v = (e); v >= (s); v--)
inline void Init(), PreSolve(), Input(), Solve(), Answer(), AC();
int CASE;
long long a, b;
long long ans;
std::vector<long long> factor;
inline long long CeilDiv(long long n, long long d);
signed main(){
    AC();
    return 0;
}
inline void Init(){
    freopen("chord.in" , "r", stdin );
    freopen("chord.out", "w", stdout);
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
    factor.clear();
}
inline void Input(){
    std::cin >> a >> b;
}
inline void Solve(){
    if(a > b) std::swap(a, b);
    //a <= b
    if(b % a == 0){
        ans = b;
        return;
    }
    long long delta = b - a;
    if(delta == 0){
        ans = a;
        return;
    }
    ans = delta;
    long long k;
    if(delta <= a){
        k = CeilDiv(a, delta);
        ans = (ans * k * (k + 1));
    }else{
        rep(long long, i, 1, delta / i){
            if(delta % i == 0){
                factor.push_back(i);
                if(delta / i != i) factor.push_back(delta / i);
            }
        }
        std::sort(factor.begin(), factor.end());
        auto it = std::lower_bound(factor.begin(), factor.end(), a);
        long long aa = *it;
        ans = b + aa - a;
    }
}
inline void Answer(){
    std::cout << ans << "\n";
}
inline long long CeilDiv(long long n, long long d){
    return (n + d - 1) / d;
}