#include<bits/stdc++.h>
#define fs first
#define sc second
#define int long long
using namespace std;

const int N = 1e6 + 5, inf = 1e9 + 7;

int T, ct, a, b;

signed main(){
	
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	
	cin >> ct >> T;
	while(T--){
		
		cin >> a >> b;
		if(a > b) swap(a, b);
		
		int c = b - a;
		vector<int> v;
		for(int i = 1;i <= sqrt(c);i++){
			if(c % i) continue;
			v.push_back(i);
			if(i * i != c) v.push_back(c / i);
		}
		
		int res = a * b / __gcd(a, b);
		for(int i : v){
			int p = a / i;
			if(a % i) p++;
			int ax = p * i, x = ax - a;
//			cout << x << "\n";
			res = min(res, (a + x) * (b + x) / __gcd(a + x, b + x));
		}
		cout << res << "\n";
		
	}
	
	return 0;
	
}
