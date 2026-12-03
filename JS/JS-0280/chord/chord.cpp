#include<bits/stdc++.h>
using namespace std ;
#define ll long long
ll a , b , s ;
int c , T , p[20000], arr = 1 ;
void solve(){
    arr = 1 ;
    cin >> a >> b ;
    if(a > b){
        ll x = a ;
        a = b ;
        b = x ;
    }
    s = b - a ;
    if(s == 0) cout << a << "\n";
    else if(s <= a){
        ll d1 = (a - 1) / s * s + s ;
        ll d2 = (b - 1) / s * s + s ;
        cout << d1 / __gcd(d1 , d2) * d2 << "\n" ;
        return ;
    } //cout << b / __gcd(a , b) * a << "\n" ;
    else{
        for(int i = 1 ; i*i <= s ; i++){
            if(s % i == 0){
                p[arr] = i ;
                arr++ ;
            }
        }
        int ar = arr - 1 ;
        if(p[ar]*p[ar] == s) ar -= 1 ;
        for(;ar;ar--){
            p[arr] = s / p[ar] ;
            arr++ ;
        }
        int x = lower_bound(p + 1 , p + arr , a) - p ;

        ll d = p[x] - a ;//cout << b+d << ' ' << a+d << ' ' ;
        cout << (b + d) / __gcd(b + d , a + d) * (a + d) << "\n" ;
    }
    return ;
}
int main(){
    freopen("chord.in","r", stdin) ;
    freopen("chord.out","w",stdout) ;
    cin >> c >> T ;
    while(T--) solve() ;
    return 0 ;
}//900000001 999999991
