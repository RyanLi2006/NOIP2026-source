#include<bits/stdc++.h>
using namespace std ;
#define int long long
#define endl '\n'
const int N = 5005 ;
const int M = 1e9+7 ;
int a[N] , a1[N] , a2[N] ;
int p1[N] , p2[N] ;
int s1[N] , s2[N] ;
bool hav1[N] , hav2[N] ;
signed main(){
    freopen("brave.in" , "r" , stdin) ;
    freopen("brave.out" , "w" , stdout) ;
    ios::sync_with_stdio(false) ;
    cin.tie(NULL) ;
    cout.tie(NULL) ;

    int c , t ;
    cin >> c >> t ;
    while(t--){
        memset(hav1 , 0 , sizeof(hav1)) ;
        memset(hav2 , 0 , sizeof(hav2)) ;
        memset(a1 , 0 , sizeof(a1)) ;
        memset(a2 , 0 , sizeof(a2)) ;
        int n , q ;
        cin >> n >> q ;
        int mn = 0 , mx = 0 ;
        for(int i = 1 ; i <= n ; i ++){
            cin >> a[i] ;
        }
        for(int i = 1 ; i <= n ; i ++){
            int x ;
            cin >> x ;
            if(x >= 0){
                hav1[x] = 1 ;
                a1[x] = a[i] ;
                mx = max(mx , x) ;
            }
            else{
                x = 0-x ;
                hav2[x] = 1 ;
                a2[x] = a[i] ;
                mn = max(mn , x) ;
            }
        }
  //      cout << mx << ' ' << mn << endl ;
        int ma = 0 , mi = 0 ;
        for(int i = 0 ; i <= max(mx , mn) ; i ++){
            if(i != 1){
                s1[i] = s1[i-1]+a1[i] ;
                s2[i] = s2[i-1]+a2[i] ;
            }
            p1[i] = p1[i-1]+a1[i]-a1[i-1] ;
            p2[i] = p2[i-1]+a2[i]-a2[i-1] ;
            ma = max(ma , p1[i]) ;
            mi = max(mi , p2[i]) ;
   //         cout << i << ' ' << p1[i]  << ' ' << s1[i] << '@' << p2[i] << ' ' << s2[i] << endl ;
        }
        while(q--){
            int b , y , r ;
            cin >> b >> y >> r ;
            if(r >= 100)
                r = 100 ;
            int fx = 1 ;
            if(b >= ma){
                b += s1[mx] - s1[y] ;
                cout << b << endl ;
                continue ;
            }
            for(int i = 1 ; i <= r ; i ++){
                y += fx ;
             //   cout << y << ' ' ;
                if(y >= 0){
                    if(y > mx)
                        break ;
                    if(hav1[y] == 0){
                        continue ;
                    }
                    if(b >= a1[y]){
                        b += a1[y] ;
                        hav1[y] = 0 ;
                    }
                    else
                        fx = 0-fx ;
                }
                else{
                    int nw = 0-y ;
    //                cout << nw << ' ' ;
                    if(nw > mn)
                        break ;
                    if(hav2[nw] == 0){
                        continue ;
                    }
                    if(b >= a2[nw]){
                        b += a2[nw] ;
                        hav2[nw] = 0 ;
                    }
                    else{
                        fx = 0-fx ;
                    }
                }

            }
     //       cout << endl ;
            cout << b << ' ' ;
   //         cout << endl ;
        }
    }
    return 0 ;
}

