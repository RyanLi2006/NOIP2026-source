#include<bits/stdc++.h>
using namespace std ;
#define int long long
#define endl '\n'
const int N = 5e5+5 ;
const int M = 1e9+7 ;
int a[N] ;
int qpow(int a , int b){
    int res = 1 ;
    while(b){
        if(b%2 == 1){
            res = res*a%M ;
        }
        b /= 2 ;
        a = a*a%M ;
    }
    return res ;
}
signed main(){
    freopen("bird.in" , "r" , stdin) ;
    freopen("bird.out" , "w" , stdout) ;
    ios::sync_with_stdio(false) ;
    cin.tie(NULL) ;
    cout.tie(NULL) ;

    int c , t ;
    cin >> c >> t ;
    while(t--){
        int n , p ;
        cin >> n >> p ;
        for(int i = 1 ; i <= n ; i ++)
            cin >> a[i] ;
        int ans = 0 ;
        for(int i = 0 ; i <= n ; i ++){
            ans = (ans + qpow(p , i*i))%M ;
        }
        cout << ans << endl ;
    }
    return 0 ;
}
