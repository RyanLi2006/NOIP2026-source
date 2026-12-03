#include <bits/stdc++.h>
using namespace std;

long long x[600001] , a[600001] , n , q , c , t , b , y , r;
int main()
{
    freopen("brave.in" , "r" , stdin);
    freopen("brave.out" , "w" , stdout);
    ios::sync_with_stdio(0);
    cin.tie(0) , cout.tie(0);
    cin >> c >> t;
    for(int k = 1 ; k <= t ; k ++){
        cin >> n >> q;
        for(int i = 1 ; i <= n ; i ++){
            cin >> a[i];
        }
        for(int i = 1 ; i <= n ; i ++){
            cin >> x[i];
        }
        for(int i = 1 ; i <= q ; i ++){
            cin >> b >> y >> r;
            int f = 1 , l = (y < x[1] ? 0 : lower_bound(x + 1 , x + n + 1 , y) - x - 1), u = (y > x[n] ? n + 1 : lower_bound(x + 1 , x + n + 1 , y) - x);
            while(r > 0){
                if(a[l] > b && a[u] > b || (f == 1 && u == n + 1) || (f == 0 && l == 0)){
                    break;
                }else if(f == 1 && a[u] > b){
                    r -= abs(y - x[u]);
                    y = x[u];
                    f = f ^ 1;
                }else if(f == 0 && a[l] > b){
                    r -= abs(y - x[l]);
                    y = x[l];
                    f = f ^ 1;
                }else if(f == 1){
                    r -= abs(y - x[u]);
                    y = x[u];
                    if(r < 0) continue;
                    b += a[u];
                    u ++;
                }else{
                    r -= abs(y - x[l]);
                    y = x[l];
                    if(r < 0) continue;
                    b += a[l];
                    l --;
                }
            }
            cout << b << ' ';
        }
        if(k != t) cout << endl;
    }
    return 0;
}
