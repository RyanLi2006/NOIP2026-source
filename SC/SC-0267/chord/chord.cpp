#include<bits/stdc++.h>
#define int long long
using namespace std;

int a, b, c;
int x;
int ans;

signed main(){
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout); 
	
	int id;
	scanf("%lld", &id);
	
	int T;
	scanf("%lld", &T);
	
	while(T--){
		scanf("%lld%lld",&a, &b);

		if (a > b) swap(a, b);
		
		c = b - a;
	
		if (c != 0){
			if (a >= c){
				x = a % c;
			
				if (x == 0) ans = a / c * b;
				else 		ans = (a + c - x) / c * (b + c - x);

			}
			
			else{
				x = c / a;
				
				while(c % x != 0) x--;
				
				x = c / x - a;
				
				ans = b + x; 
			}
		}
		
		else ans = b; 
		
		printf("%lld\n", ans);
	}
	
	
	return 0;
}