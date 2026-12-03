#include <bits/stdc++.h>
using namespace std ;
typedef long long ll ;
ll c , t , n , p ;
const ll mod = 1e9+7 ;
ll arr[20] ;
ll qpow ( ll a , ll x ) {
    ll res = 1 ;
    while ( x ) {
        if ( x&1 ) res *= a ,res %= mod ;
        a*=a , a%=mod , x >>= 1 ;
    }
    return res ;
}
ll ans ;
struct node {
    ll a[20] ;
    ll val () {
        int s =0;
        for ( int i = 1 ; i <= n ; i ++ )s+=a[i] ;
        return qpow(p,s) ;
    }
    friend bool operator < ( node a , node b ) {
        for ( int i = 1 ; i <= n ; i ++ ) {
            if ( a.a[i] < b.a[i] ) return 1 ;
            else if ( a.a[i] > b.a[i] ) return 0 ;
        }
        return 0 ;
    }
};
map <node,bool> mp ;
queue <node> q ;
void bfs () {
    while ( q.size() ) {
        node now = q.front() ;
        q.pop() ;
        ans += now.val() , ans %= mod ;
        for ( int i = 1 ; i <= n ; i ++ ) {
            for ( int l = 1 ; l <= i ; l ++ ) {
                for ( int r = i ; r <= n ; r ++ ) {
                    node tmp = now ;
                    for ( int j = l ; j <= r ; j ++ ) {
                        tmp.a[j] = i ;
                    }
                    if ( mp[tmp] ) continue ;
                    else mp[tmp] = 1 , q.push(tmp) ;
                }
            }
        }
    }
}
int main () {
    freopen("bird.in","r",stdin) ;
    freopen("bird.out","w",stdout) ;
    ios::sync_with_stdio(0) , cin.tie(0) , cout.tie(0) ;
    cin >> c >> t ;
    while (t--) {
        mp.clear() ;
        while(q.size())q.pop() ;
        cin >> n >> p ;
        node s ;
        for (int i = 1 ; i <= n ; i ++) cin >> s.a[i] ;
        q.push(s),mp[s]=1,ans=0,bfs() ;
        cout << ans << '\n' ;
    }
    return 0 ;
}
