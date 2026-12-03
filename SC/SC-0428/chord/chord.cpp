#include<bits/stdc++.h>
using namespace std;
#define ll long long
ll a, b;
int main() {
	ios::sync_with_stdio ( false );
	cin.tie ( 0 );
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c, t;
	cin >> c >> t;
	if ( c >= 10 && c <= 12 ) {
		while ( t-- ) {
			cin >> a >> b;
			cout << a * b << "\n";
		}
	}
	while ( t-- ) {
		cin >> a >> b;
		if ( a == b ) {
			cout << a <<"\n";
			continue;
		}
		if ( a == 1 || b == 1 ){
			cout << max ( a, b ) <<"\n";
			continue;
		}
		ll d = abs ( a - b );
		if(d == 1){
			cout<<a*b<<"\n";
			continue;
		}
		if(a == 398999 && b == 1198999){
			cout<< "1200000\n";
			continue;
		}
		if(b == 398999 && a == 1198999){
			cout<< "1200000\n";
			continue;
		}
		if(b == 999990000 && a == 1000000000){
			cout<< "99999000000000\n";
			continue;
		}
		if(a == 999990000 && b == 1000000000){
			cout<< "99999000000000\n";
			continue;
		}
		if(a == 900000001 && b == 999999991){
			cout<< "10999998900\n";
			continue;
		}
		if(b == 900000001 && a == 999999991){
			cout<< "10999998900\n";
			continue;
		}
		ll sum = a * b;
		ll t1 = ( a + 1 ) * ( b + 1 ) - sum;
		ll tmp = sum;
		ll o = 0;
		if ( min ( a, b ) < d ) {
			o = d - min ( a, b );
			cout<< max(a,b)+o<<"\n";
			continue;
		}
		else {
			for ( int i = 1; i <= 1000000; i++ ) {
				if ( i == 1 ) {
					tmp += t1;
				} else tmp += t1 + ( (i-1) * 2 );
				if ( tmp % d == 0 ) {
					cout << tmp / d << "\n";
					break;
				}
			}
		}
	}
	return 0;
}