#include<bits/stdc++.h>
using namespace std;
long long int n, m, c, t, ans = 1e18, sum;
long long int a, b;
long long int igcd(long long int a, long long int b){
 	if(b == 0ll) return a;
	return igcd(b, a % b);
}
long long int ifound(long long int a, long long int b, long long int add_x, long long int mx){
	if(a >= mx || b >= mx|| add_x >= abs(a - b) || add_x >= 10000) return min(ans, mx);
	a += 1;
	b += 1;
	long long int nmng = igcd(a, b);
//	cout << a << " " << b << " " << nmng << " " << (a * b / nmng) << endl;
	if(nmng != 1ll){
		ans = min(ans, (a * b / nmng));
	}
	return ifound(a, b, add_x + 1, mx);
}
int main(){
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	cin >> c >> t;
	while(t --){
		cin >> a >> b;
		if(a == b){
			cout << a << endl;
			continue; 
		}
		if(a > b) swap(a, b);
		
//		cout << abs(b - a) << " " << b + abs(b - a) << "aaa " << a * b / __gcd(a, b) << endl;
//		continue;
		
		long long int mng = igcd(a, b);
		if(mng != 1){
			cout << a * b / mng << endl;
			continue;
		}
		long long  int mx = a * b;
		ans = mx / mng;
		cout << ifound(a, b, 1ll, mx) << endl;
		continue;
	}
	return 0;
}
/*
0 10
2 4
1 1 
3 6
2 12
73 35

*/