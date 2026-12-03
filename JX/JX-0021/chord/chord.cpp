
#include <bits/stdc++.h>
using namespace std ;
typedef long long ll ;
ll c , t ;
ll a , b ;
int main () {
    freopen("chord.in","r",stdin) ;
    freopen("chord.out","w",stdout) ;
    ios::sync_with_stdio(0) , cin.tie(0) , cout.tie(0) ;
    cin >> c >> t ;
    while (t--) {
        cin >> a >> b ;
        if ( a < b ) swap(a,b) ;
        //
        if ( (16 <= c && c <= 18) ) {
            ll d = a-b , i = d-b%d ;
            cout << (a+i)*(b+i)/__gcd(a+i,b+i) <<'\n';
            continue ;
        }
        //
        ll ans = LONG_LONG_MAX ;
        for ( int i = 0  ; i <= a-b ; i ++ ) {
            ans = min(ans,(a+i)*(b+i)/__gcd(a+i,b+i)) ;
        }
        cout << ans << '\n' ;
    }
    return 0 ;
}

/*
#include <bits/stdc++.h>
using namespace std ;
typedef long long ll ;
ll c , t ;
ll a , b ;
ll ans ;
vector <pair<ll,ll> > v ;
void fun ( ll xx) {
    ll x = xx ;
    for ( int i = 2 ; i*i <= xx ; i ++ ) {
        if ( x%i==0 ) v.push_back({i,0}) ;
        while ( x%i==0 ) v.back().second++,x%=i ;
    }
    if ( x != 1 ) v.push_back({x,1}) ;
}
ll d ;
void dfs ( int x ) {
    if ( x == v.size() ) {
        ans = min(ans,(a+d)*(b+d)/__gcd(a+d,b+d)) ;
        return ;
    }
    for ( int i = 0 ; i <= v[x].second ; i ++ ) {
        d*=v[x].first ;
        dfs(x+1) ;
    }
}
int main () {
    freopen("chord5.in","r",stdin) ;
    //freopen("chord.txt","w",stdout) ;
    //ios::sync_with_stdio(0) , cin.tie(0) , cout.tie(0) ;
    cin >> c >> t ;
    while (t--) {
        cin >> a >> b ;
        if ( a < b ) swap(a,b) ;
        v.clear() ;
        fun(a-b) ;
        ans = LONG_LONG_MAX ;
        d = 1 , dfs(0) ;
        cout << ans << '\n' ;
    }
    return 0 ;
}
*/
