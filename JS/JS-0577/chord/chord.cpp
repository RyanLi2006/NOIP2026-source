#include<bits/stdc++.h>
using namespace std ;
#define int long long
#define endl '\n'
const int N = 1e7+5 ;
int gd(int a , int b){
    while(a%b != 0){
        a = a%b ;
        swap(a , b) ;
    }
    return b ;
}
int zgb(int a , int b){
    int p = a*b ;
    return p/gd(a , b) ;
}

signed main(){
    freopen("chord.in" , "r" , stdin) ;
    freopen("chord.out" , "w" , stdout) ;
    ios::sync_with_stdio(false) ;
    cin.tie(NULL) ;
    cout.tie(NULL) ;

    int c , t ;
    cin >> c >> t ;
    while(t--){
        int a , b ;
        cin >> a >> b ;
 //       cout << gd(a , b) << ' ' << zgb(a , b) << endl ;
        if(a < b)
            swap(a , b) ;
        int g = gd(a , b) ;
        a = a/g ;
        b = b/g ;
        int c = a-b ;
        if(b == 1){
            cout << a*g << endl ;
            continue ;
        }
        if(a-1 == b){
            cout << a*b*g << endl ;
            continue ;
        }
        int m = (b+c-1)/c*c ;
        m -= b ;
        int ans = zgb(a+m , b+m)*g ;
        if(m <= N && c > 18){
            for(int i = 1 ; i < m ; i ++){
            int p = zgb(a+i , b+i) ;
            ans = min(ans , p*g) ;
            }
        }
        cout << ans << endl ;
    }
    return 0 ;
}
