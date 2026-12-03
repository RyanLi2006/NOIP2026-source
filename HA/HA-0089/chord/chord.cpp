#include<bits/stdc++.h>
#define ll long long
#define fre(s) freopen(s".in" , "r" , stdin) , freopen(s".out" , "w" , stdout)

using namespace std;

ll c , T , a , b , n[500005] , cnt , ans;

int main(){

	fre("chord");
	
	ios::sync_with_stdio(0);
	cin.tie(0) , cout.tie(0);
	
	cin >> c >> T;
	
	while(T --){
		
		cnt = 0 , ans = 1e18;
		
		cin >> a >> b;
		
		if(a < b)swap(a , b);
		
		if(a * b / __gcd(a , b) == a){
			
			cout << a << "\n";
			
		}else if(a < 2 * b){
			
			ll sum = a - b;
			
			for(int i = 1 ; i * i <= sum ; i ++)
				if(sum % i == 0)n[++ cnt] = i , n[++ cnt] = sum / i;
				
			for(int i = 1 ; i <= cnt ; i ++){
				
				ll mul = (b + n[i] - 1) / n[i];
				
				ans = min(ans , mul * (mul * n[i] + sum));
				
			}
			
			cout << ans << "\n";
			
		}else{
			
			ll sum = a - b;
			
			for(int i = 1 ; i * i <= sum ; i ++)
				if(sum % i == 0)n[++ cnt] = i , n[++ cnt] = sum / i;
				
			for(int i = 1 ; i <= cnt ; i ++)
				if(n[i] - b > 0)ans = min(ans , n[i] - b);
				
			cout << a + ans << "\n";
			
		}
		
	}
	
	return 0;
	
}

