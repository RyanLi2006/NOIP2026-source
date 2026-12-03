#include<bits/stdc++.h>
using namespace std;
#define int long long 

int c , t , a , b;
int solve(int a , int b , int g){
    // cout << a << " " << b << " " << g << ":\n";
    int tmp = ( a - b ) / g;
    int mink = ceil(b * 1.0 / g);
    for( int i = mink ; ; i++ ){
        if( __gcd(i , tmp) == 1 ){
            int x = g * i - b;
            return ( a + x ) / g * ( b + x );
        } 
    }
    return 1e18;
}
signed main(){
    freopen("chord.in" , "r" , stdin);
    freopen("chord.out" , "w" , stdout);
    cin >> c >> t;
    while(t--){
        cin >> a >> b;
        if( a < b ) swap(a , b);
        if( a == b ){
            cout << a << "\n";
            continue;
        }
        // cout << "Qwq";
        int tmp = a - b , ans = a * b / __gcd(a , b);
        for( int i = 1 ; i * i <= tmp ; i++ ){
            if( tmp % i ) continue;
            ans = min(ans , solve(a , b , i));
            ans = min(ans , solve(a , b , tmp / i));
        }
        cout << ans << "\n";
    }
    return 0;
}
/*
0 7
5 11
9 9
8 3
3 8
4 13
999999999 1000000000
398999 1198999
*/