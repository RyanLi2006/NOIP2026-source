#include <bits/stdc++.h>
#define int long long
using namespace std;

int gcd(int a, int b){
	if(b % a == 0) return a;
	return gcd(b % a, a);
}

signed main(){
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	int c, T;
	cin >> c >> T;
	while(T--){
		int a, b;
		cin >> a >> b;
		if(a > b) swap(a, b);
		
		int i = gcd(a, b);
		a /= i;
		b /= i;
		if(llabs(a - b) == 1){
			cout << a*b*i << endl;
			continue;
		}
		if(a == b){
			cout << a*i << endl;
			continue;
		}
		a *= i;
		b *= i;
		int j = 0;
		for(int x = 0; x <= 2e9; x++){
			if((b+x) % (a+x) == 0){
				cout << (b+x) << endl;
				break;
			}else{
				j = gcd((b+x), (a+x));
				int c = (a+x)/j;
				int d = (b+x)/j;
				if(llabs(c - d) == 1){
					cout << c*d*j << endl;
					break;
				}
			}
		}
	}
	return 0;
}
/*
0 4
1 1
1000 1
4 13
999 1000

0 7
5 11
9 9
8 3
3 8
4 13
999999999 1000000000
398999 1198999


1000000000
999990000
99999000000000
*/
