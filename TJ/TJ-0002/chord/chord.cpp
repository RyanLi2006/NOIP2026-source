#include<bits/stdc++.h>
#define int long long
using namespace std;
inline int calc(int x , int y){
	return x / __gcd(x , y) * y; 
} 
signed main(){
	freopen("chord.in" , "r" , stdin); 
	freopen("chord.out" , "w" , stdout); 
	ios::sync_with_stdio(0);
	cin.tie(0);
	int m , n; cin >> m >> n;
	while(n --){
		int i , j; cin >> i >> j;
		if(i > j) swap(i , j);
		if(i == j){
			cout << i << '\n'; continue;
		}
		if(i != j && i > (j - i)){
			int t = (i + (j - i) - 1) / (j - i);
			cout << calc(t * (j - i) , t * (j - i) + j - i) << '\n'; continue;
		}
		int num = j - i;
		int ans = calc(i , j);
		for(int w = 1; w * w <= num; ++ w){
			if(num % w == 0){
				//(j + i) / (w - 1) + i = k
				int k = (j - i) / (w) - i; if(k > 0) ans = min(ans , calc(i + k , j + k));
				k = (j - i) / (num / w) - i; if(k > 0) ans = min(ans , calc(i + k , j + k));  
			}
		}
		cout << ans << '\n';
	}
	return 0;
} 
