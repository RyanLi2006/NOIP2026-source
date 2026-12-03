#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define dd double
struct node {
	double b, y, r;
	bool o = 1;
};
int main() {
	ios::sync_with_stdio ( false );
	cin.tie ( 0 );
	int c, t;
	cin >> c >> t;
	while ( t-- ) {
		int n, q;
		cin >> n >> q;
		dd a[n + 5], x[n + 5];
		node j[q + 5];
		for ( int i = 0; i < n; i++ ) cin >> a[i];
		for ( int i = 0; i < n; i++ ) cin >> x[i];
		for ( int i = 0; i < q; i++ ) cin >> j[i].b >> j[i].y >> j[i].r;

		auto ss = [&]() -> int{
			int l = 0, r = n;
			int mid = l + r / 2;
			for ( int i = 0; i < n / 2; i++ ) {
				mid = ( l + r ) / 2;
				if ( x[mid] >= j[i].y ) {
					r = mid;
				} else l = mid + 1;
				if ( x[r - 1] < j[i].y ) {
					return r;
				}
			}
			return 0;
		};

		for ( int i = 0; i < q; i++ ) {
			int u = ss ();
			int tx = x[u];
			int len = abs ( tx - j[i].y );
			int flag = 1;
			while ( 1 ) {
				if ( !flag ) {
					if ( j[i].o ) {
						if ( u + 1 >= n ) {
							cout << j[i].b;
							break;
						} else {
							int f=1;
							for ( int i = u; i < n; i++ ) {
								if ( a[u] != -1 ) {
									u = i;
									f=0;
									break;
								}
							}
							if(f) break;
							tx = x[i];
							len = abs ( tx - j[i].y );
						}
					}
					else{
						if ( u - 1 <0 ) {
							cout << j[i].b;
							break;
						} else {
							int f=1;
							for ( int i = n; i >=0 ; i-- ) {
								if ( a[u] != -1 ) {
									u = i;
									f=0;
									break;
								}
							}
							if(f) break;
							tx = x[i];
							len = abs ( tx - j[i].y );
						}
					}
				} else flag = 0;

				if ( j[i].r - len > 0 ) {
					j[i].r -= len;
					j[i].y = tx;
					if ( j[i].b > a[tx] ) {
						j[i].b += a[tx];
						a[tx] = -1;
					}else {
						j[i].o = !j[i].o;
					}
				} else {
					cout << j[i].b << " ";
					break;
				}
			}
		}
		cout<<"\n";
	}
	return 0;
}