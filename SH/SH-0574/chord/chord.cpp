#include <iostream>
#include <algorithm>
#include <cstdio>
using namespace std;
#define int long long
const int inf = 9e18;
int a, b;
inline int gcd(int a, int b){
	if(!b) return a;
	return gcd(b, a % b);
}
inline void solve(){
	cin >> a >> b;
	if(a > b) swap(a, b);
	int g = gcd(a, b);
	
	int ans = a / g * b;
	for(int i = 1; i * i <= b - a; i++){
		if((b - a) % i) continue;
		if(b - a != i * i){
			if(a % i != b % i) ;
			else{
				int ta = a + (i - a % i), tb = b + (i - b % i);
				int g = gcd(ta, tb);
				ans = min(ans, ta / g * tb);
//				printf("i:%lld, ta:%lld, tb:%lld, g:%lld, ans:%lld\n", i, ta, tb, g, ans); 
			}
			
			int k = (b - a) / i;
			
//			printf("i:%lld, k:%lld\n", i, k);
			
			if(a % k != b % k) ;
			else{
				int ta = a + (k - a % k), tb = b + (k - b % k);
				int g = gcd(ta, tb);
				ans = min(ans, ta / g * tb);
//				printf("i:%lld, ta:%lld, tb:%lld, g:%lld, ans:%lld\n", k, ta, tb, g, ans); 
			}
		}else{
			if(a % i != b % i) ;
			else{
				int ta = a + (i - a % i), tb = b + (i - b % i);
				int g = gcd(ta, tb);
				ans = min(ans, ta / g * tb);
//				printf("i:%lld, ta:%lld, tb:%lld, g:%lld, ans:%lld\n", i, ta, tb, g, ans); 
			}
		}
	}
	
	cout << ans << '\n';
	return ;
}
signed main(){
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0); 
	
	int c, T; cin >> c >> T;
	while(T--) solve();
	return 0; 
}

/*

8:20 今年能蹭进来已经不错了，看看能不能干出来一道 
8:30 开题: 啥玩意
8:35 感觉和b-a有关系
8:50 6个大阳历都过了
-> brave 

*/ 
