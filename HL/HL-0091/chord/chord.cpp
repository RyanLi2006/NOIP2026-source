#include <bits/stdc++.h>

using ll = long long ;

ll c , t;

void solve(){
    ll a , b;
		
	std::cin>>a>>b;
		
	if (a == b){
		std::cout<<a<<'\n';
		return ;
	}

		
	if (b > a)
		std::swap(a , b);
	
	if (a-b == 1){
		std::cout<<a*b<<'\n';
		return ;
	}

	for (ll x=0 ; ; ++x)
		if ((a+x) % (b+x) == 0){
			std::cout<<(a+x)<<'\n';
			return ;
		}	
	
}

int main(){
	
	freopen ("chord.in" , "r" , stdin);
	freopen ("chord.out" , "w" , stdout);
	
	std::cin>>c>>t;
	while (t--)
		solve();
	
	return 0;
	
}
