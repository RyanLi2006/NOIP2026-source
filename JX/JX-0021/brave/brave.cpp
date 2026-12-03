#include <bits/stdc++.h>
using namespace std ;
typedef long long ll ;
ll c , T ;
ll n , q ;
ll a[500010] , x[500010] , s[500010] ,cnt[500010] , f[500010] ;
struct Node {
    ll lst , nxt ;
}node[500010];
void cut ( ll now ) {
    node[node[now].lst].nxt = node[now].nxt ;
    node[node[now].nxt].lst = node[now].lst ;
}
vector <ll> xx ;
#define q(l,r) (s[r]-s[l]+a[l])
int main () {
    freopen("brave.in","r",stdin) ;
    freopen("brave.out","w",stdout) ;
    ios::sync_with_stdio(0) , cin.tie(0) , cout.tie(0) ;
    cin >> c >> T ;
    while (T--){
        xx.clear() ;
        cin >> n >> q ;
        for ( int i = 1 ; i <= n ; i ++ ) cin >> a[i] , s[i]=s[i-1]+a[i] ;
        for ( int i = 1 ; i <= n ; i ++ ) {
            cin >> x[i] , xx.push_back(x[i]) ;
        }
        for ( int i= 1 ; i <= q ; i ++ ) {
            for ( int j = 1 ; j <= n ; j ++ ) {
                node[j].nxt = j+1 , node[j].lst = j-1 ,cnt[j]=0;
            }
            node[1].lst=1,node[n].nxt=n ;
            ll b , y , t ;
            cin >> b >> y >> t ;
            bool op = 1 ;
            ll nxt ;
            if ( x[n] > y ) nxt = lower_bound(xx.begin(),xx.end(),y)-xx.begin()+1 ;
            else {
                cout << b << ' ' ;
                continue ;
            }
            if ( x[nxt]-y > t ) {
                cout << b << ' ' ;
                continue ;
            }
            else t -= x[nxt]-y ;
            ll now = nxt ;
            if ( a[now] > b ) op = !op ;
            else b += a[now] , cut(now) ;
            cnt[now]++ ;
            while ( t ) {
                cnt[now]++ ;
                if(cnt[now]>5) break ;
                if ( op ) {
                    if ( now == n ) break ;
                    else {
                        if (x[node[now].nxt]-x[now]>t) break ;
                        else t-=x[node[now].nxt]-x[now] , now=node[now].nxt ;
                    }
                }
                else {
                    if ( now == 1 ) break ;
                    else {
                        if (x[now]-x[node[now].lst]>t) break ;
                        else t-=x[now]-x[node[now].lst] , now=node[now].lst ;
                    }
                }
                if ( a[now] > b ) op = !op ;
                else b += a[now] , cut(now) ;
            }
            cout << b << ' ' ;
        }
        cout << '\n' ;
    }
    return 0 ;
}
