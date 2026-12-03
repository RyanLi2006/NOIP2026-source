#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N = 1e5 + 10;
int gcd(int a, int b){
	if (b == 0){
		return a;
	} 
	return gcd(b, a % b);
}
bool check (int x){
	if (x == 2){
		return true;
	}
	for (int i = 2; i * i <= x; i++){
		if (x % i == 0){
			return false;
		}
	}
	return true;
}
signed main(){
	freopen ("chord.in", "r", stdin);
	freopen ("chord.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	int c, T;
	cin >> c >> T;
	while (T--){
		int a, b;
		cin >> a >> b;
		if (a > b){
			swap(a, b);
		}
		int k = b - a;
		int f = 0;
		if (check(k)){
			f = 1;
		}
		if (k == 1){
			cout << a * b / gcd(a, b) << "\n";
			continue;
		}
		if (k == 0) {
			cout << a << "\n";
			continue;
		}
		if (a < k){
			if (f == 1){
				cout << k * 2 << "\n";
				continue;
			}
			
			if (gcd(a, b) == b){
				cout << b << "\n";
				continue;
			}
			int num = k;
			while (1){
				if (k % a == 0){
					cout << b << "\n";
					break;
				}
				a++;b++;
			}
			continue;
		}
		if (a > k){
			while (1){
				if (a % k == 0){
					cout << a * b / gcd (a, b) << "\n";
					break;
				}
				a++;b++;
			}
		}
	}
	return 0;
}
/*
0 5
5 11
9 9
8 3
3 8
4 13
*/
