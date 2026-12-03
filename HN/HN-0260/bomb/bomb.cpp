#include<bits/stdc++.h>
using namespace std ;
const int N = 2e5 + 5 ;
int a[N] , b[N] ;
vector<int> g[N] ;
int main(){

    freopen("bomb.in" , "r" , stdin) ;
    freopen("bomb.out" , "w" , stdout) ;

    cin >> c >> t ;
    while(t -- ){
        int n , q , maxn = 0 ;
        cin >> n >> q ;
        for(int i = 1 ; i <= n ; i ++ ){
            cin >> a[i] >> b[i] ;
            maxn = max(maxn , a[i]) ;
        }
        for(int i = 1 ; i <= n ; i ++ ){
            int u , v ;
            cin >> u >> v ;
            g[u].push_back(v) ;
        }
        for(int i = 1 ; i <= q ; i ++ ){
            int w , r ;
            cin >> w >> r ;
        }
        cout << maxn << "\n" ;
    }
    return 0 ;
}