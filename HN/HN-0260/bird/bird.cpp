#include<bits/stdc++.h>
#define int long long
using namespace std ;
const int mod = 1e9 + 7 ;
int power(int a , int b){
    int res = 1 , bace = a ;
    while(b){
        if(b & 1)res = (__int128)res * bace % mod ;
        bace = (__int128)bace * bace % mod;
        b >>= 1 ;
    }
    return res ;
}
signed main(){

    freopen("bird.in" , "r" , stdin) ;
    freopen("bird.out" , "w" , stdout) ;

    int c , t ;
    cin >> c >> t ;
    while(t -- ){
        int n , p , a[5010] = {0} ;
        cin >> n >> p ;
        cout << power(p , 2 * n) << "\n" ;
    }
    return 0 ;
}