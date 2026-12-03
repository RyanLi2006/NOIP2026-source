#include<bits/stdc++.h>
#define ll long long
#define pb push_back
#define ull unsigned long long
#define debug(x) cerr << #x << " = " << (x) << endl;

using namespace std;

const int maxn = 1e9 + 10;

int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	int c, t;
	ull a, b, x, y;
	cin >> c >> t;
	bool fl;
	while(t--){
		cin >> a >> b;
		if(b > a){
			swap(a, b);
		}
		if(a - b == 1){
			cout << a * b << "\n";
		}
		else if(a % b == 0){
			cout << a << "\n";
		}else{
			fl = 1;
			x = (a + 1ull) / (b + 1ull);
			for(ull i = x; i >= 2; --i){
				if((a - i * b) % (i - 1ull) == 0){
					cout << a + (a - i * b) / (i - 1ull) << '\n';
					fl = 0;
					break;
				}
			}
			if(fl){
				x = a - b;
				y = (a / x + (a % x > 0));
//				cerr << (a + 99999899) % (b + 99999899) << "\n";
//				cerr << a + 99999899 << " " << b + 99999899 << "\n"; 
//				cerr << (a + 99999899) * (b + 99999899) << " " << __gcd(a + 99999899, b + 99999899);
//				ull minn = 10999998900;
//				for(ull i = 1; i <= maxn; ++i){
//					if((a + i) * (b + i) / __gcd(a + i, b + i) == minn){
//						cerr << i << "\n";
//						break;
//					}
//				}
				cout << x * x * y * (y - 1ull) / __gcd(y * x, (y - 1ull) * x) << '\n';
			} 
		}
	}
} 
/*
99,999,990

1 1
197 296
*/
