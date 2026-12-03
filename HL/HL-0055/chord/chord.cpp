#include<bits/stdc++.h>
using namespace std;
#define int long long
int a, b;
int c,t;
namespace sub1{
    inline void solve(){
        cin >> a >> b;
        if(a > b)swap(a, b);
        if(b % a == 0){
            cout << b << "\n";
        return;
        }
        int d= b - a;
        if(a % d ==0){
            cout << (a + d) *  a / d << "\n";
        return;
        }
        int be = ceil(double(a) / double(d));
        int ans = (be * d + d);
        for(int i = a;i <= be * d ;i++){
            ans = min(ans, i * (i + d) / __gcd(i,i + d));
        }
        cout << ans << "\n";
        return;
    }
}
namespace sub2{
    inline void solve(){
        cin >> a >> b;
        cout << a * b << "\n";
        return;
    }
}
namespace sub3{
    inline void solve(){
        cin >> a >> b;
        if(a > b)swap(a, b);
        int d= b - a;
        int be = ceil(double(a) / double(d));
        cout << (be * d + d) << "\n";
        return;
    }
}

signed main(){
    cin.tie(0) -> sync_with_stdio(0);
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin >> c >> t;
    if(c >= 13 && c <= 15){
        while(t--){
            sub2::solve();
        }
        return 0;
    }
    if(c >= 16 && c <= 18){
        while(t--){
            sub3::solve();
        }
        return 0;
    }
    while(t--){
        sub1::solve();
    }
    return 0;
}
//g++ chord.cpp -o chord -std=c++14 -O2 -Wall -Wextra -fsanitize=address -fsanitize=undefined
//./chord