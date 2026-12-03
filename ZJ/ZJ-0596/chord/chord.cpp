#include <bits/stdc++.h>
using namespace std;
#define int long long

//#define debug

/*

Second Trial -- at 12:13

Special Property C

Estimate Score: 90 pts

*/


inline void tmn(int &a, int b){
	if(a > b) a = b;
}


int lcm_(int a, int b){
	int d = __gcd(a, b);
	if(d == 1) return a*b;
	if(a < b) swap(a, b);
	if(a%b==0) return a;
	int cnt = 0;
	while(a%d == 0 && b%d == 0){
		a /= d;
		b /= d;
		++cnt;
	}
	return a*b*pow(d, cnt);
}



signed main(){
	
	ios ::sync_with_stdio(false); cin.tie(0); cout.tie(0);
	
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	
	int c, t; cin >> c >> t;
	

	while(t--){
		
		
		int a, b; cin >> a >> b;
		
		if(a<b) swap(a, b);
		
		// Special Property C
		if(c == 16 || c == 17 || c == 18){
			cout << (a-b) * 2 << '\n';
			continue;
		}
		
		if(a-b == 1) {
			#ifdef debug
			cout << "CASE 1, a-b = 1\n";
			#endif
			cout << a * b << '\n';
			continue;
		}
			
		if(a == b) {
			#ifdef debug
			cout << "CASE 2, a=b\n";
			#endif
			cout << a << '\n';
			continue;
		}
		
		if(a%b==0){
			#ifdef debug
			cout << "CASE 3, a%b = 0\n";
			#endif
			cout << a << '\n';
			continue;
		}

		
		if(a/b==1){
			while(__gcd(a, b) == 1) {
				++a, ++b;
			}
			#ifdef debug
			cout << "CASE 4, a/b = 1\n";
			#endif
			cout << lcm_(a, b) << '\n';
			continue;
		}
		else{
			while(a%b) {
				++a, ++b;
			}
			cout << a << '\n';
			continue;
		}
		
		
	}
	
	
	return 0;
}

/* RESERVE

		if(a/b==1){
			while(__gcd(a, b) == 1) {
				++a, ++b;
			}
			cout << lcm_(a, b) << '\n';
			continue;
		}
		else{
			cout << (a-b)*2 << '\n';
			continue;
		}
		

		
		if(a-b <= 10000){
			int ans = lcm_(a, b);
			//cout << "ORI " << ans << '\n';
			for(int i = 1; i<=a-b; ++i){
				//cout << "a " << a+i << " b " << b+i << '\n';
				//cout << "LCM " << lcm_(a+i, b+i) << '\n';
				tmn(ans, lcm_(a+i, b+i));
			}
			cout << ans << '\n';
			continue;
		}



*/






