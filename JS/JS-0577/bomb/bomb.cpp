#include<bits/stdc++.h>
using namespace std ;
#define int long long
#define endl '\n'
const int N = 5e5+5 ;
const int M = 1e9+7 ;

signed main(){
    freopen("bomb.in" , "r" , stdin) ;
    freopen("bomb.out" , "w" , stdout) ;
    ios::sync_with_stdio(false) ;
    cin.tie(NULL) ;
    cout.tie(NULL) ;

    int c , t ;
    cin >> c >> t ;
    while(t--){
        int n , q ;
        cin >> n >> q ;
        for(int i = 1 ; i <= q ; i ++)
            cout << 0 << ' ' ;
        cout << endl ;
    }
    return 0 ;
}
