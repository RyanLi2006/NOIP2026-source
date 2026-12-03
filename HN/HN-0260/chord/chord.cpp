#include<bits/stdc++.h>
#define int long long
using namespace std ;
const int inf = 0x3f3f3f3f3f3f3f3f ;
int c , t , a , b  ;
int lcm(int x , int y){
    return x / __gcd(x , y) * y ;
}
namespace sub{
    void sov1(){
        int ans = inf ;
        int gcda = __gcd(a , b) ;
        int aa = a , bb = b ;
        if(gcda != 1){
            aa = a / gcda ;
            bb = b / gcda ;
            if(abs(aa - bb) == 1){
                cout << aa * bb * gcda << "\n" ;
                return ;
            }
        }
        for(int i = 0 ; i <= max(aa , bb) ; i ++ ){
            int st = lcm(aa + i , bb + i) ;
            ans = min(ans , st) ;
        }
        cout << ans * gcda << "\n" ;
    }
    void sov2(){
        int ans = inf , ch = abs(a - b) ;
        if(ch <= 10000){
            for(int i = 2 ; i <= ch ; i ++ ){
                if(ch % i == 0){
                    if(__gcd(a / i , b / i) == 1){
                        ans = min(ans , lcm(a / i , b / i)) ;
                    }
                    ans = min(i * lcm(a / i + 1 , b / i + 1) , ans) ;
                }
            }
        }
        else{
            ans = ch * lcm(a / ch + 1 , b / ch + 1) ;
        }
        cout << ans << "\n" ;
        return ;
    }
}
signed main(){

    freopen("chord.in" , "r" , stdin) ;
    freopen("chord.out" , "w" , stdout) ;

    cin >> c >> t ;
    while(t -- ){
        cin >> a >> b ;
        int gcda = __gcd(a , b) ;
        if(a == b){
            cout << a << "\n" ;
            continue ; 
        }
        else if(abs(a - b) == 1){
            cout << a * b << "\n" ;
            continue ; 
        }
        else if(gcda == a ){
            cout << b << '\n' ;
            continue ; 
        }
        else if(gcda == b){
            cout << a << "\n" ;
            continue ; 
        }
        else if(a <= 10000000 && b <= 10000000)sub::sov1() ;
        else sub::sov2() ;
    }
    return 0 ;
}