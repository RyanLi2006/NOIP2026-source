#include<bits/stdc++.h>
using namespace std;
typedef long long i64;
i64 a, b, c, t, ggcd;
i64 get_gcd(i64 x, i64 y){
	while(y != 0){
		i64 tmp = x % y;
		x = y;
		y = tmp;
	}
	return x;
}
int main(){
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	cin >> c >> t;
	while(t-- > 0){
		cin >> a >> b;
		if(a < b) swap(a, b);
		//a > b
		i64 dif = a - b;
		if(dif == 0){
			cout << a << endl;
			continue;
		}
		if(10 <= c && c <= 12){
			//a - b == 1
			cout << a * b << endl;
			continue;
		}
	/*	if(16 <= c && c <= 18){
			//a - b is prime
			if(b % dif != 0){
				b -= b % dif;
				b += dif;
			}
			a = b + dif;
			cout << get_gcd(a, b) << endl;
			continue;
		}*/
		if(b < dif){
			//find smallest factor of dif larger than b;
			for(i64 i = b; i <= dif; i++){
				if(dif % i != 0) continue;
				//b --> i
				//a --> i + dif(ki)
				cout << i + dif << endl;
				break;
			}
		}
		else{
			//b > dif
			//find first multiple of dif which is larger than b
			if(b % dif != 0){
				b -= b % dif;
				b += dif;
			}
			b /= dif;
			a = b + 1;
			cout << a * b * dif << endl; 
		}
	}
	return 0;
} 
