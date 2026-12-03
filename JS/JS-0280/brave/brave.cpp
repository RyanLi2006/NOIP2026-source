#include<bits/stdc++.h>
using namespace std ;
#define ll long long
int c , T , n , q ;
ll a[500005] ;
int d[500005] ;
void solve2(){
    ll b , y , rt ;
    cin >> b >> y >> rt ;
    int r = upper_bound(d + 1 , d + n + 1 , y) - d ;
    int l = r - 1 ;
    if(r > n){
        cout << b << ' ' ;
        return ;
    }
    int op = 1 ;
    bool flag = 0 ;
    while(rt >= (op?d[r] - y:y-d[l])){
        if(op){
            rt -= d[r] - y ;
            y = d[r] ;
            if(b >= a[r] - a[r - 1]){
                b += a[r] -a[r - 1];
                r++ ;
                if(r == n + 1) break ;
                flag = 0 ;
            }
            else{
                if(flag) break ;
                if(l == 0) break ;
                op ^= 1 ;
                flag = 1 ;
            }
        }
        else{
            rt -= y - d[l];
            y = d[l] ;
            if(b >= a[l] - a[l - 1]){
                b += a[l] - a[l - 1];
                l-- ;
                if(l == 0) break ;
                flag = 0 ;
            }
            else{
                if(flag) break ;
                if(r == n + 1) break ;
                op ^= 1 ;
                flag = 1 ;
            }
        }
    }
    cout << b << ' ' ;
    return ;
}

void solveB(){
    ll b , y , rt ;
    cin >> b >> y >> rt ;
    int r = upper_bound(d + 1 , d + n + 1 , y) - d ;
    int l = r - 1 ;
    if(r > n){
        cout << b << ' ' ;
        return ;
    }
    int op = 1 ;
    bool flag = 0 ;
    while(rt >= (op?d[r] - y:y-d[l])){
        if(op){
            rt -= d[r] - y ;
            y = d[r] ;
            if(b >= a[r] - a[r - 1]){
                b += a[r] - a[r - 1];
                r++ ;
                if(r == n + 1) break ;
                flag = 0 ;
            }
            else{
                if(flag) break ;
                if(l == 0) break ;
                op ^= 1 ;
                flag = 1 ;
            }
        }
        else{
            rt -= y - d[l];
            y = d[l] ;
            if(b >= a[l] - a[l - 1]){
                b += a[l] - a[l - 1] ;
                l-- ;
                if(l == 0) break ;
                flag = 0 ;
            }
            else{
                if(flag) break ;
                if(r == n + 1) break ;
                op ^= 1 ;
                flag = 1 ;
            }
        }
        if(b >= 30) break ;
    }
    if(b >= 30){
        if(op){
            int plc = upper_bound(d + r , d + n + 1 , y + rt) - d ;
            b += a[plc - 1] - a[r - 1] ;cout << b << " " ;
        }
        else{
            int plc = lower_bound(d + 1 , d + l + 1 , y - rt) - d ;
            b += a[l] - a[plc - 1] ;cout << b << "l " ;
        }
        return ;
    }
    cout << b << ' ' ;

    return ;
}

void solve(){
    cin >> n >> q ;
    a[0] = 0 ;
    for(int i = 1 ; i <= n ; i++){
        cin >> a[i] ;
        a[i] = a[i - 1] + a[i] ;
    }
    for(int i = 1 ; i <= n ; i++) cin >> d[i] ;
    while(q--){
        if(c == 3 || c >= 10 && c <= 12) solveB() ;
        else solve2() ;
    }
    cout << "\n" ;
}
int main(){
    freopen("brave.in","r", stdin) ;
    freopen("brave.out","w",stdout) ;
    cin >> c >> T ;
    while(T--){
        solve() ;
    }
    return 0 ;
}
