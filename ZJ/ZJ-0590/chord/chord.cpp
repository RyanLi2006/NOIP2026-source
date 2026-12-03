#include<bits/stdc++.h>
using namespace std;

int t, c;
long long a, b;

int main(){
	
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	
	cin >> t >> c;
	
	while (c>0){
		c--;
		cin >> a >> b;
		
		if (a < b){
			long long temp = a;
			a = b;
			b = temp;
		}
		
		if (a == b or b == 0){
			cout << a;
			continue;
		}
		
		if (a-1 == b){
			long long c = a * b;
			cout << c;
			continue;
		}
		
		long long m = a/b;
		long long n = a-b;
		long long s = 0;
		
		if (n < b){
			long long u = a;
			long long v = b;
			while (a != b){
				if (a < b){
					long long temp = a;
					a = b;
					b = temp;
				}
				a -= b;
			}
			long long ans = u*v/a;
			cout << ans;
			continue;
		}
		
		for (long long i = m; i > 1; i--){
			if (n % (i-1) == 0){
				s = i;
				break;
			}
		}
		long long x = n/(s-1)-b;
		cout << x + a;
	}
	
	return 0;
}
