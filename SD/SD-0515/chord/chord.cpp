#include <bits/stdc++.h>
using namespace std;
#define int long long

int gcd (int a, int b){
	if (a < b) swap (a, b);
	while (b > 0){
		int r = a % b;
		a = b;
		b = r;
	}
	return a;
}



int solve (int a, int b){
	if (a < b) swap (a, b);
	if (a % b == 0) return a;
	if (a - b == 1) return a * b;
	
	int k = a - b;
	
	if (k > b){
		int flag = k / b;
		if (k % flag != 0){
			k -= b;
			a += k, b += k;
			return a * b / gcd (a, b);
		}else{
			k /= flag;			
			k -= b;
			a += k, b += k;
			return a * b / gcd (a, b);
		}
	}else{
		int flag = b / k;
		if (b % k != 0) flag++;
		k *= flag;
		k -= b;
		a += k, b += k;
		return a * b / gcd (a, b);		
	}
	 
	
}



signed main (){
	
	freopen ("chord.in", "r", stdin);
	freopen ("chord.out", "w", stdout);
	
	
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	
	
	
	int c, T;
	cin >> c >> T;
	while (T--){
		int a, b;
		cin >> a >> b;
		cout << solve (a, b) << "\n";
	}
	
	
	
	
	return 0;
}


