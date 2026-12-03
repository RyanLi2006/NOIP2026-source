#include<bits/stdc++.h>
using namespace std;
#define int long long
const int MAXN = 1e5 + 10 , INF = 1e18 , mod = 1e9 + 7;
int c , t , a , b;
int gcd(int x , int y){
    if(x % y == 0) return y;
    return gcd(y , x % y);
}
int lcm(int x , int y){
    return x / gcd(x , y) * y;
}
bool is_prime(int x){
    if(x < 2) return 0;
    for(int i = 2 ; i * i <= x ; ++i){
        if(x % i == 0) return 0;
    }
    return 1;
}
void solve(){
    cin>>a>>b;
    int x = abs(a - b);
    if(x == 0){
        cout<<a<<"\n";
        return ;
    }
    if(x == 1){
        cout<<a * b<<"\n";
        return ;
    }
    if(is_prime(x)){
        int l = 1 , r = 1e9;
        while(l < r){
            int mid = (l + r) / 2;
            if(mid * x < max(a , b)) l = mid + 1;
            else r = mid;
        }
        cout<<l * x<<"\n";
        return ;
    }
    int ans = INF;
    for(int i = 0 ; i <= 10000 ; ++i){
        ans = min(ans , lcm(a + i , b + i));
    }
    cout<<ans<<"\n";
}
signed main(){
    ios::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);
    freopen("chord.in" , "r" , stdin);
    freopen("chord.out" , "w" , stdout);
    cin>>c>>t;
    while(t--){
        solve();
    }
    return 0;
}
