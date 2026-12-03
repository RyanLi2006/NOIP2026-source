//chord
#include <bits/stdc++.h>
#define ll long long
using namespace std;
const int N = 105;
int c, t;
ll a[N], b[N], m[N], ans[N];
//bool gcd(ll x){
//	if(x < 2)
//		return false;
//	if(x == 2)
//		return true;
//	for(int i = 2; i <= sqrt(x); i++){
//		if(x % i == 0)
//			return false;
//		else
//			return true;
//	}
//}
int main(){
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	cin >> c >> t;
	for(int i = 1; i <= t; i++){
		cin >> a[i] >> b[i];
		//sum[i] = a[i] + b[i];
		m[i] = abs(a[i] - b[i]);
		if(a[i] == b[i]){
			ans[i] = a[i];
			continue;
		}
		if(a[i] - b[i] == 1 || b[i] - a[i] == 1){
			ans[i] = a[i] * b[i];
			continue;
		}
		if(a[i] % b[i] == 0 || b[i] % a[i] == 0){
			if(a[i] >= b[i])
				ans[i] = a[i];
			else
				ans[i] = b[i];
			continue;
		}
		if(a[i] % m[i] == 0 && b[i] % m[i] == 0)
			ans[i] = a[i] * b[i] / m[i]; 	
		for(int j = 0; j <= m[i]; j++){	
//			if(gcd(m[i]) && a[i] % m[i] != 0 && b[i] % m[i] != 0){
//				ans[i] = (a[i] + b[i]) * m[i];
//				break;
//			}	
			if((a[i] + j) % m[i] == 0 && (b[i] + j) % m[i] == 0){
				ans[i] = (a[i] + j) * (b[i] + j) / m[i]; 
				break;
			}			
			if((a[i] + j) % (b[i] + j) == 0){
				ans[i] = a[i] + j;
				break;
			}
			if((b[i] + j) % (a[i] + j) == 0){
				ans[i] = b[i] + j;
				break;
			}
					
		}
	}
	for(int i = 1; i <= t; i++)
		cout << ans[i] << endl;
	return 0;
}
