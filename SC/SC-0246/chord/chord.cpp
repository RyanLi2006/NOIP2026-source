#include<bits/stdc++.h>
using namespace std;
int main(){
	freopen("chord.in" , "r" , stdin);
	freopen("chord.out", "w" , stdout);
	long long c , T;
	cin >> c >> T;
	while(T --){
		long long a , b;
		cin >> a >> b;
		if(a > b) swap(a , b);
		long long t = b - a;
		if(b % a == 0 || a == b){
			cout << b << '\n';
			continue;
		}
		long long mint = 1e18;
		if(a <= t){
			for(long long i = 1;i <= sqrt(t);++ i){
				if(t % i == 0){
					if(i >= a)
					mint = min(mint , i);
					if(i != t / i){
						if(t / i >= a) mint = min(mint , t / i);
					}
				}
			}
			cout << b + mint - a << '\n';
		}
		else{
			long long delta = ((a + t - 1) / t) * t - a;
			cout << (a + delta) * (b + delta) / t << '\n';
		}
	} 
	return 0;
}
//0 3
//1000000000 1
//398999 1198999
//900000001 999999991



