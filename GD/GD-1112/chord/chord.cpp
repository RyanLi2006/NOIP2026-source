#include<bits/stdc++.h>
#define int long long
using namespace std;
int c , T , a , b;
int fac(int x){
	int newa = (a + x - 1) / x * x;
	int newb = (b + x - 1) / x * x;
	return newa * newb / x;
}
signed main(){
	freopen("chord.in" , "r" , stdin);
	freopen("chord.out" , "w" , stdout);
	ios::sync_with_stdio(false);
	cin.tie(0) , cout.tie(0);
	cin >> c >> T;
	while(T--){
		cin >> a >> b;
		if(a > b) swap(a , b);
		int cha = b - a;
		if(cha == 0){
			cout << a << "\n";
			continue;
		}
		int ans = 1e18;
		for(int i = 1 ; i * i <= cha ; i++){
			if(cha % i != 0) continue;
			ans = min(ans , fac(i));
			ans = min(ans , fac(cha / i));
		}
		cout << ans << "\n";
	}
	return 0; 
} 
