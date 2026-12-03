#include <bits/stdc++.h>
using namespace std;
long long a, b, c, t;
long long x, ans;
bool zs[99999999];
void zhi(){
	
	for(int i = 2; i <= 10000; i++){
			for(int j = 2; j * i<= 20000; j++){
				if(!zs[i * j]){
					zs[i * j] = 1;
				}
			}
	}
}
long long gbs(long long m, long long  n){
	long long w = 1;
	
	m /= __gcd(m, n);
	n /= __gcd(m,n);
	w *= __gcd(m,n);
	w *= m;
	w *= n;
}
long long anss(long long m, long long n){
	x = 1e9 + 5;
	if(m == n) return m;
	if(m == 1) return n;
	if(n == 1) return m;
	if(m < n){
		long long a = m;
		m = n;
		n = a;
	}
	
	if(m % n == 0) return m;
	if(m - n == 1) return m * n;
		for(int i = 0; i <= 1000; i++){
			int xx = x;
			if(gbs(m + i, n + i) != (m + i) * (n + i) && x > gbs(m + i, n + i)){
				x = gbs(m + i, n + i);
				if(x != m && x < 2 * m) x = xx;
			}
		}
	
	return x;
}
long long anss2(long long m, long long n){
	x = 1e9 + 5;
	if(m == n) return m;
	if(m == 1) return n;
	if(n == 1) return m;
	if(m < n){
		long long a = m;
		m = n;
		n = a;
	}
	
	if(m % n == 0) return m;
	if(m - n == 1) return m * n;
		for(int i = 0; i <= 20000; i++){
			int xx = x;
			if(gbs(m + i, n + i) != (m + i) * (n + i) && x > gbs(m + i, n + i)){
				x = gbs(m + i, n + i);
				if(x != m && x < 2 * m) x = xx;
			}
		}
	
	return x;
}
long long anss3(long long m, long long n){
	x = 1e9 + 5;
	if(m == n) return m;
	if(m == 1) return n;
	if(n == 1) return m;
	if(m < n){
		long long a = m;
		m = n;
		n = a;
	}
	
	if(m % n == 0) return m;
	if(m - n == 1) return m * n;
		for(int i = 0; i <= 10000; i++){
			int xx = x;
			if(gbs(m + i, n + i) != (m + i) * (n + i) && x > gbs(m + i, n + i)){
				x = gbs(m + i, n + i);
				if(x != m && x < 2 * m) x = xx;
			}
		}
	
	return x;
}
int main(){
	freopen("chord.in","r", stdin);
	freopen("chord.out", "w", stdout);
	zhi();
	cin >> c >> t;
	
	if(c<=9 && c>=0){
		while(t--){
			cin >> a >> b;
			cout << anss(a, b) << endl;
			continue;
		}
	}else if(c >= 10 && c <= 12){
		while(t--){
			cin >> a >> b;
			cout << a * b << endl;
		}
	}else if(c >= 16 && c <= 18){
		while(t--){
			cin >> a >> b;
			if(a < b){
				long long q = a;
				a = b;
				b = q;
			}
			x = 1e9 + 5;
			for(int i = 0; i <= 20000; i++){
				if(gbs(a + i, b + i) != (a + i) * (b + i) && x > gbs(a + i, b + i)){
					x = gbs(a + i, b + i);

				}
				
			}
			cout << x << endl;
		}
	}else if(c<=3 && c>=0){
		while(t--){
			cin >> a >> b;
			cout << anss3(a, b) << endl;
			continue;
		}
	}else{
		while(t--){
			cin >> a >> b;
			cout << anss2(a, b) << endl;
		}
	}	
	return 0;
}
