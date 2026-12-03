#include<bits/stdc++.h>
/*

*/
using namespace std;
const int MAXN = 5e5 + 5;
int N, Q;
int a[MAXN], x[MAXN];
void slove(){
	cin >> N >> Q;
	for( int i = 1; i <= N; i ++ ){
		cin >> a[i];
	}
	for( int i = 1; i <= N; i ++ ){
		cin >> x[i];
	}
	while( Q -- ){
		int b, y, r;
		cin >> b >> y >> r;
		int i = lower_bound( x + 1, x + N + 1, y ) - x;
		// i = min( i, N );
		if( i > N ){
			cout << b << " ";
			continue;
		}
		// cout << i << "\n";
		int pos = 1, lstr = r;
		while( r >= 0 ){
			// cout << i << " " << y << " " << r << "\n";
			if( a[i] <= b ) b += a[i];
			else pos = abs( pos - 1 );
				// r -= abs( x[i] - y );
			// cout << r << " " << abs( x[i] - x[y] ) << "\n";
				// y = x[i];
				// i += pos;
			// } else {
				r -= abs( x[i] - y );
			// cout << r << " " << abs( x[i] - x[y] ) << "\n";
				y = x[i];
				
				i += pos;
			// }
			if( r == lstr ) break;lstr = r;
			i = max( i, 1 );
			i = min( i, N );
			// y = max( y, 1 );
			// y = min( y, N );
		}
		cout << b << " ";
	}
	cout << "\n";
}

int main(){
    ios::sync_with_stdio( 0 );
    cin.tie( 0 ), cout.tie( 0 );
    freopen( "brave.in", "r", stdin );
    freopen( "brave.out", "w", stdout );
    int C, T = 1;
    cin >> C >> T;
    while( T -- )
        slove();
    return 0;
}