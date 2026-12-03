#include<bits/stdc++.h>
using namespace std;
#define int long long
// #define Debug
#ifdef Debug
#define debug(...) fprintf(stderr,__VA_ARGS__)
#else
#define debug(...) 
#endif

// template<class F>
// struct Y{
//     F f;
//     Y(F f) : f(f){}
//     template<class... Args>
//     decltype(auto) operator ()(Args&&... args){
//         return f(*this,forward<Args>(args)...);
//     }
// };
// template<class F>
// auto y(F f){
//     return Y<F>(f);
// }

int c,t;
int a,b;

void sol(){
    
    cin >> a >> b;
    if(a > b) swap(a,b);
    if(a == b) cout << a << '\n';
    else if(b % a == 0) cout << b << '\n';
    else if(b - a == 1) cout << a * b << '\n';
    else{
        int del = b - a;
        auto get = [&](int c) -> int {
            int d = del / c;//差值
            int p = a / c + (a % c > 0);
            int q = p + d;
            int ret = p * q * c;
            debug("c = %lld,d = %lld,p = %lld,q = %lld\n",c,d,p,q);
            debug("ret = %lld\n",ret);
            return ret; 
        };
        int ans = (int)4e18;
        for(int i = 1;i <= sqrt(del);i++){
            if(del % i == 0){
                //分解
                debug("i == %lld ",i);
                ans = min(ans,min(get(i),get(del / i)));
            }
        }
        cout << ans << '\n';
    }
    // if(c >= 4 && c <= 9) {
    //     int ans = INT_MAX;
    //     for(int x = 0;x <= max(a,b);x++){
    //         int ret = (a + x) * (b + x) / __gcd((a + x),(b + x));
    //         ans = min(ans,ret);            
    //     }
    //     cout << ans << '\n';
    // }
}

signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin >> c >> t;
    while(t--){
        sol();
    }

    return 0;
}

