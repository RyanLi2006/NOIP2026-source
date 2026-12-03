#include <bits/stdc++.h>

using namespace std;

#define int long long 

int t,a,b,c;

inline int calc(int k){
	int x = k - ((b - 1) % k + 1);
	return (x + a) / k * (x + b);
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
//	freopen("chord7.in","r",stdin);
//	freopen("my.txt","w",stdout);
	std::ios::sync_with_stdio(false);
	std::cin.tie(nullptr);	
	std::cin >> c >> t;
	while(t -- ){
		std::cin >> a >> b;
		if(a == b){
			std::cout << a << '\n';
			continue;
		}
		if(a < b) std::swap(a,b);
		int ans = 2e18;
		int cha = a - b;
		for(int i = 1; i * i <= cha; ++ i){
			if(cha % i == 0){
				ans = std::min(ans,calc(i));
				if(i != cha / i) ans = std::min(ans,calc(cha / i));
			}
		}
		std::cout << ans << '\n';
	}
	return 0;
} 
