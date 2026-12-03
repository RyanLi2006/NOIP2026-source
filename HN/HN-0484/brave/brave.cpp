#include<bits/stdc++.h>
#define int long long 
using namespace std;

const int N = 5e5 + 5;
int c , t , n , q , a[N] , x[N] , s[N] , st[N][21] , st2[N][21];
int query(int l , int r){
    int t = log2(r - l + 1);
    return max(st[l][t] , st[r - ( 1 << t ) + 1][t]);
}
int query2(int l , int r){
    int t = log2(r - l + 1);
    return max(st2[l][t] , st2[r - ( 1 << t ) + 1][t]);
}
int solve(int b , int y , int r){
    int tmp = lower_bound(x + 1 , x + n + 1 , y) - x;
    if( tmp > n ) return b;
    if( x[tmp] - y > r ) return b;
    int f = 1 , L = tmp - 1 , R = tmp;//(L,R)
    int pos = tmp , rest = r - ( x[tmp] - y ), att = b;
    if( a[L] > att && a[R] > att ) return att;
    if( a[R] > att ) f = -1 , pos = L , rest -= x[R] - x[L];
    while(1){
        if( rest < 0 ) break;
        if( L == 0 && R == n + 1 ) break;
        if( a[pos] > att ) break;
        if(f == 1){
            if( pos > n ) break;
            int l = pos , r = n;
            while(l < r){
                int mid = l + r + 1 >> 1;
                if( rest >= x[mid] - x[pos] && query(pos , mid) <= att - s[pos - 1] ) l = mid;
                else r = mid - 1;
            }
            rest -= x[l] - x[pos] , att += s[l] - s[pos - 1];
            pos = l;
            if( l == n ) break;
            R = l + 1;
            rest -= 2 * ( x[R] - x[l] ) , f = -1;
            rest -= x[l] - x[L];
            pos = L;
        }
        else{
            if( pos < 1 ) break;
            int l = 1 , r = pos;
            while(l < r){
                int mid = l + r >> 1;
                if( rest >= x[pos] - x[mid] && query2(mid , pos) <= att + s[pos] ) r = mid;
                else l = mid + 1;
            }
            // cout << l << "\n";
            rest -= x[pos] - x[l] , att += s[pos] - s[l - 1];
            // cout << rest << " ";
            pos = l;
            if( l == 1 ) break;
            L = l - 1;
            rest -= 2 * ( x[l] - x[L] ) , f = 1;
            rest -= x[R] - x[l];
            pos = R;
        }
        // cout << pos << " " << rest << " " << att << "\n";
    }
    return att;
}
void build(){
    for( int i = 1 ; i <= n ; i++ ) st[i][0] = a[i] - s[i - 1];
    for( int i = 1 ; i <= n ; i++ ) st2[i][0] = a[i] + s[i];
    for( int i = 1 ; i <= 20 ; i++ ){
        for( int j = 1 ; j + ( 1 << i ) - 1 <= n ; j++ ){
            st[j][i] = max( st[j][i - 1] , st[j + ( 1 << i - 1 )][i - 1] );
            st2[j][i] = max( st2[j][i - 1] , st2[j + ( 1 << i - 1 )][i - 1] );
        }
    }
}
signed main(){
    freopen("brave.in" , "r" , stdin);
    freopen("brave.out" , "w" , stdout);
    cin.tie(0);
    ios::sync_with_stdio(0);
    cin >> c >> t;
    while(t--){
        cin >> n >> q;
        for( int i = 1 ; i <= n ; i++ ) cin >> a[i];
        for( int i = 1 ; i <= n ; i++ ) cin >> x[i];
        for( int i = 1 ; i <= n ; i++ ) s[i] = s[i - 1] + a[i];
        build();
        while(q--){
            int b , y , r;
            cin >> b >> y >> r;
            cout << solve(b , y , r);
            if(q) cout << " ";
        }
        cout << "\n";
    }
    return 0;
}
/*
0 1
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 6 100

0 1
6 1
 5  6 8 5 7 1
-5 -2 1 4 7 9
11 8 100
*/