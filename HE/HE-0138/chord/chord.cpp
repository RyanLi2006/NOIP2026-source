#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N = 1e6 + 10;
int c , t;
signed main(){
	freopen("chord.in" , "r" , stdin);
	freopen("chord.out" , "w" , stdout);
	ios::sync_with_stdio(false);
	cin.tie(0) , cout.tie(0);
	cin >> c >> t;
	int a , b;
	while(t --){
		int minn = 4e18;
		cin >> a >> b;
		if(a > b) swap(a , b);
		int c = b - a;
		if(! c){
			cout << a << "\n";
			continue;
		}
		if(a == 1 || b == 1){
			cout << a * b << "\n";
			continue;
		}
		if(a > 1000 || b > 1000){
			if(c == 1){
				cout << a * b << "\n";
				continue;
			}
			bool f = 0;
			for(int i = 2 ; i <= (int)sqrt(c) ; i ++){
				if(c % i == 0){
					f = 1;
					break;
				}
			}
			if(f == 0){
				if(a <= c) cout << b + (c - a) << "\n";
				if(a > c){
					int t = ceil((double)a / c);
					cout << t * c - a + b << "\n";
				}
				continue; 
			}
			int minn = 4e18;
			for(int i = 0 ; i <= c ; i ++){
				int d = __gcd(a + i , b + i);
				minn = min(minn , (a + i)  / d * (b + i));
			}
			cout << minn << "\n";
			continue;
		}
		else{
			int minn = 4e18;
			for(int i = 0 ; i <= c ; i ++){
				int d = __gcd(a + i , b + i);
				minn = min(minn , (a + i) * (b + i) / d);
			}
			cout << minn << "\n";
		}
	}
	return 0;
} 
