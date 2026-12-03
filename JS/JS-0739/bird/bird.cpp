#include <bits/stdc++.h>
#define ll long long
#define isok cout << "ok" << endl
#define db(a,n) cout << a << ":" << n << endl
#define ls (p << 1)
#define rs ((p << 1)|1)
using namespace std ;
const ll MAXN = 5005 , MOD = 1000000007 ;
ll c , t , n , p , i , j , a[MAXN] , d[MAXN << 2] , lzy[MAXN << 2] ;
ll qpow(ll a , ll b){
    ll res = 1 ;
    while(b){
        if(b&1){
            res = res*a%MOD ;
        }
        a = a*a%MOD ;
        b >>= 1 ;
    }
    return res ;
}
void pushup(ll p){
    d[p] = d[ls]+d[rs] ;
}
void pushdown(ll p , ll l , ll r , ll mid){
    if(lzy[p]!=1145141919810){
        d[ls] = (mid-l+1)*lzy[p] ;
        d[rs] = (r-mid)*lzy[p] ;

    }
}
void build(ll p , ll l , ll r){
}
int main(){
    freopen("bird.in","r",stdin) ;
    freopen("bird.out","w",stdout) ;
    ios::sync_with_stdio(false) ;
    cin.tie(0) ;
    cout.tie(0) ;

    return 0 ;
}
