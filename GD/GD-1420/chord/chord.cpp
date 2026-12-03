#include<bits/stdc++.h>
#define int long long
/*
exp: 100 pts. end:9:57
*/
using namespace std;
const int tim = 8e7;
const int MAXN = 1e6 + 5;
int a, b, tot;
map<int, int> vc;
vector<int> pri, vvc;
int fac[MAXN];
void sieve(){
    // for( int i = 12; i < MAXN; i ++ ) fac[i] = i;
    for( int i = 2; i < MAXN; i ++ ){
        if( !fac[i] ) fac[i] = i, pri.push_back( i );
        for( int x : pri ){
            if( ++ tot > tim ) break;
            if( x * i > MAXN ) break;
            fac[x * i] = x;
            if( i % x == 0 ) break;
        }
    }
}

void force(){
	tot ++;
//    cin >> a >> b;
    if( b < a ) swap( a, b );
    if( a == b ){
        cout << a << "\n";
        return;
    }
    if( b - a == 1 ){
        cout << a * b << "\n";
        return;
    }
    int ans = a * b / __gcd( a, b );
    for( int k = b / a; k >= 2; k -- ){
            if( ++ tot > tim ) break;
        int now = b - k * a;
        if( now <= 0 ) continue;
        if( now % ( k - 1 ) == 0 ){
            int x = now / ( k - 1 );
            ans = min( ans, ( a + x ) * ( b + x ) / __gcd( a + x, b + x ) );
        }
    }
    int k = b - a;
    int nowa = ( a / k + 1 ) * k;
    int nowb = ( b / k + 1 ) * k;
    // cerr << nowa << " " << nowb << "\n";
    ans = min( ans, nowa * nowb / __gcd( nowa, nowb ) );
    cout << ans << "\n";
}
void slove(){
    tot ++;
    // cerr << tot << " :\n";
    cin >> a >> b;
    if( b < a ) swap( a, b );
    if( a == b ){
        cout << a << "\n";
        return;
    }
    if( b - a == 1 ){
        cout << a * b << "\n";
        return;
    }
    if( a <= 10000 && b <= 10000 ){
        force();
        return;
    }
    vc.clear();
    vvc.clear();
    int miaomiaomiao = b - a;
    for( int i : pri ){
        if( i * i > miaomiaomiao ) break;
        if( miaomiaomiao % i == 0 ){
            vc[i] ++;
            vvc.push_back( i );
            // cerr << i << "\n";
            while( miaomiaomiao % i == 0 ) miaomiaomiao /= i, vc[i] ++;
            if( ++ tot > tim ) break;
        }
    }
    // cerr << miaomiaomiao << "\n";
    // vc.push_back( miaomiaomiao );
    vc[miaomiaomiao] ++;
    vvc.push_back( miaomiaomiao );
    // sort( vc.begin(), vc.end() );
//    unique( vc.begin(), vc.end() );
    
//    for( int x : vc ) cerr << x << " ";
//	vector<int> vcc = vc;
//    cerr << "\n";
    int ans = a * b / __gcd( a, b );
    for( int k : vvc ){
        int kk = 1;
        for( int i = 1; i <= vc[k]; i ++ ){
            kk *= k;
            // for( int kk = b / a - 1; kk >= 1; kk -- ){
        // int k = kk + 1;
        if( ++ tot > tim ) break;
    // for( int k = b / a; k >= 2; k -- ){
    // for( int k = 2; k * a <= b; k ++ ){
    	int x = ( b - a ) / kk - a;
    	// cerr << kk << " " << x << "\n";
    	if( x <= 0 ) continue;
            ans = min( ans, ( a + x ) * ( b + x ) / __gcd( a + x, b + x ) );
        }
    }

    
    int k = b - a;
    int nowa = ( a / k + 1 ) * k;
    int nowb = ( b / k + 1 ) * k;
    // cerr << nowa << " " << nowb << "\n";
    ans = min( ans, nowa * nowb / __gcd( nowa, nowb ) );
    cout << ans << "\n";
}


signed main(){
    ios::sync_with_stdio( 0 );
    cin.tie( 0 ), cout.tie( 0 );
    freopen( "chord.in", "r", stdin );
    freopen( "chord.out", "w", stdout );
    sieve();
    int C, T = 1;
    cin >> C >> T;
    while( T -- )
        slove();
    return 0;
}

    // void slove1(){
    // tot ++;
    // // cerr << tot << " :\n";
    // cin >> a >> b;
    // if( b < a ) swap( a, b );
    // if( a == b ){
        // cout << a << "\n";
        // return;
    // }
    // if( b - a == 1 ){
        // cout << a * b << "\n";
        // return;
    // }
    // if( a <= 10000 && b <= 10000 ){
        // force();
        // return;
    // }
    // vc.clear();
    // int miaomiaomiao = b - a;
    // for( int i = 2; i * i <= miaomiaomiao; i ++ ){
        // if( miaomiaomiao % i == 0 ){
            // vvc.push_back( i );
            // // cerr << i << "\n";
            // while( miaomiaomiao % i == 0 ) miaomiaomiao /= i, vvc.push_back( i );
            // if( ++ tot > tim ) break;
        // }
    // }
    // // cerr << miaomiaomiao << "\n";
    // vvc.push_back( miaomiaomiao );
    // sort( vvc.begin(), vvc.end() );
// //    unique( vc.begin(), vc.end() );
//     
// //    for( int x : vc ) cerr << x << " ";
// //	vector<int> vcc = vc;
// //    cerr << "\n";
    // int ans = a * b / __gcd( a, b );
    // for( int kk : vvc ){
    // // for( int kk = b / a - 1; kk >= 1; kk -- ){
        // // int k = kk + 1;
        // if( ++ tot > tim ) break;
    // // for( int k = b / a; k >= 2; k -- ){
    // // for( int k = 2; k * a <= b; k ++ ){
    	// int x = ( b - a ) / kk - a;
    	// // cerr << kk << " " << x << "\n";
    	// if( x <= 0 ) continue;
            // ans = min( ans, ( a + x ) * ( b + x ) / __gcd( a + x, b + x ) );
    // }
// 
//     
    // int k = b - a;
    // int nowa = ( a / k + 1 ) * k;
    // int nowb = ( b / k + 1 ) * k;
    // // cerr << nowa << " " << nowb << "\n";
    // ans = min( ans, nowa * nowb / __gcd( nowa, nowb ) );
    // cout << ans << "\n";
// }

//        int now = b - ( kk + 1 ) * a;
//        cerr << kk + 1 << " " << now << "\n";
//        if( now <= 0 ) continue;
//        // cerr << kk + 1 << " " << now << "\n";
//        // cerr << k << "\n";
//        if( now % ( ( kk + 1 ) - 1 ) == 0 ){
//            int x = now / kk;
//            // cerr << "\n" << k << " " << now <<"\n";
//            // cerr << x << " " << b / k - a << "\n";
//            ans = min( ans, ( a + x ) * ( b + x ) / __gcd( a + x, b + x ) );
//            // cout << ( a + x ) * ( b + x ) / __gcd( a + x, b + x ) << "\n";
//            // return;
//            // break;
//        }


// #include<bits/stdc++.h>
// #define int long long
// /*

// */
// using namespace std;

// int a, b;



// void slove(){
//     cin >> a >> b;
//     if( b < a ) swap( a, b );
//     if( a == b ){
//         cout << a << "\n";
//         return;
//     }
//     if( b - a == 1 ){
//         cout << a * b << "\n";
//         return;
//     }
//     int k = b - 2 * a, kk = b / a;
//     // if( kk >= 2 ){
//     //     cout << b + k << "\n";
//     //     return;
//     // } else {
//         k = b - a;
//         int now = k / a;
//         for( int i = 2; i <= now; i ++ ){
//             if( k % i == 0 && k >= i * a ) k /= i;
//         }
//         // while( k % 2 == 0 && k >= 2 * a ) k /= 2;
//         // while( ( k - a ) >= k ) k -= k;
//         int nowa = ( a / k + 1 ) * k;
//         int nowb = ( b / k + 1 ) * k;
//         cerr << nowa << " " << nowb << "\n";
//         cout << k << " " << min( a * b, nowa * nowb / __gcd( nowa, nowb ) ) << "\n";
//     // }
//     // cout << b - 2 * a << "\n";
// }

// signed main(){
//     ios::sync_with_stdio( 0 );
//     cin.tie( 0 ), cout.tie( 0 );
//     // freopen( ".in", "r", stdin );
//     // freopen( ".out", "w", stdout );
//     int C, T = 1;
//     cin >> C >> T;
//     while( T -- )
//         slove();
//     return 0;
// }
