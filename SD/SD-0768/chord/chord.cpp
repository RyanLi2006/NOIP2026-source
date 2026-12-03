#include<bits/stdc++.h> 

using namespace std;

void sl(long long bh){
	long long a, b;
	cin >> a >> b;
	if(a > b) swap(a, b);
	if(a + 1 == b){
		long long c = a * b;
		cout << c << "\n";
		return;
	}
	if(bh <= 9){
		long long c = a * b / __gcd(a, b);
		for(long long i = 1; i <= a * b; i++){
			long long x = a + i;
			long long y = b + i;
			c = min(c, x * y / __gcd(x, y));
		}
		cout << c << "\n";
		return;
	}
	if(bh <= 15){
		long long c = a * b / __gcd(a, b);
		for(long long i = 1; i <= b - a; i++){
			long long x = a + i;
			long long y = b + i;
			c = min(c, x * y / __gcd(x, y));
		}
		cout << c << "\n";
		return;
	}
	long long c = a * b / __gcd(a, b);
	for(long long i = 1; i <= 6e5; i++){
		long long x = a + i;
		long long y = b + i;
		c = min(c, x * y / __gcd(x, y));
	}
	cout << c << "\n";
	return;
}

int main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	long long bh, sj;
	cin >> bh >> sj;
	while(sj--){
		sl(bh);
	}
	
	
	
	
	return 0;
}
