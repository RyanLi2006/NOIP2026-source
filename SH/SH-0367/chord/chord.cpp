#include<bits/stdc++.h>
using namespace std;

int c, t;
long long gbs(long long x, long long y){
	return x * y / __gcd(x, y);
}
bool prime(long long x){
	for(int i = 2; i < sqrt(x); i++){
		if(x % i == 0) return false;
	}
	return true;
}
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin >> c >> t;
	while(t--){
		long long a = 0, b = 0, ans = 0x3f3f3f3f3f3f3f3f;
		cin >> a >> b;
		if(a - b == 1 || b - a == 1){
			ans = a * b;
		}else{
			if(a == b){
				ans = a;
			}else{
				if(prime(abs(a-b))){
					ans = 2*abs(a-b);
				}else{
					for(long long i = 1; i <= a + b; i++){
					long long g = gbs(a+i, b+i);
					ans = min(ans, g);
					}
				}
			}
		}
		if(ans == 0x3f3f3f3f3f3f3f3f) ans = a * b;
		cout << ans << endl;
	}
	return 0;
} 
