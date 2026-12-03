#include<bits/stdc++.h>
using namespace std;

int main(){
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	int c, t;
	cin >> c >> t;
	while(t--){
		long long a, b;
		cin >> a >> b;
		if(a > b)swap(a, b);
		if(b % a == 0){
			cout << b << '\n';
			continue;
		}
		if(a * 2 > b){
			if(a % (b - a) == 0){
				cout << a * b / (b - a) << '\n';
				continue;
			}
			long long k = (a / (b - a)) + 1;
//			long long k = ceil(a / (b - a));
			long long x = k * b - (k + 1) * a;
			cout << (a + x)  / (b - a)* (b + x) << '\n';
		}
		else{
			long long p = b / a;
//			bool hv = false;
			while(p >= 2){
				if((b - a) % (p - 1) == 0){
					cout << b +  (b - p * a) / (p - 1) << '\n';
					break;
				}
				p--;
			}
		}
	}
	return 0;
}
