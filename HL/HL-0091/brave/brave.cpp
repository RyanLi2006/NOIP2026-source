#include <bits/stdc++.h>

using ll = long long ;

ll c , t;

const ll N = 5e5 + 5e4; 

void solve (){
	ll n , q;
	std::cin>>n>>q;
	std::vector<ll> a(N) , x(N);
	for (ll i=1 ; i<=n ; ++i)
		std::cin>>a[i];// enemy attack enigee
	for (ll i=1 ; i<=n ; ++i)
		std::cin>>x[i];// enemy address
	while (q--){
		std::vector<bool> vis(N , true);	
		ll id; // the index now in array
		ll b , y , r;
			// b: my attack enigee
			// y: my address
			// r: my run time in this part
		std::cin>>b>>y>>r;	
		bool dirc = true;
			// true: dirction is right now
			// false: dirction is left now
		if ((y>x[n] and dirc) or (y<x[1] and !dirc)){
			std::cout<<b<<' ';
			break;
		}// if no any enemy in the area of my dirction now
			// the code is stopping and print the answer of this part
			// goto the right address in the beginning
		for (ll i=0 ; i<=n ; ++i)
			if (x[i] > y){
				r -= (x[i] - y);
				y = x[i];
				id = i;
				break;
			}
		if (r < 0){
			std::cout<<b<<' ';
			break;
		}
			//the main running 
		while (r>=0){
				// if I have running time and the index is fair
			if (id<=0 or id>n)
				break;	
			if (!vis[id])
				id = (dirc ? id++ : id--);		
			if (b>=a[id] and vis[id]){
				vis[id] = false;
				b += a[id];
				r -= (dirc ? x[id+1]-x[id] : x[id]-x[id-1]);
				if (r < 0)
					break;
				y = (dirc ? x[id++] : x[id--]);
//					std::cout<<'b'<<b<<'y'<<y<<'r'<<r<<"di"<<dirc<<"id"<<id<<'\n';
			}		
			else if (b<a[id] and vis[id]){
				if (dirc)
					dirc = false;
				else 
					dirc = true;
				r -= (dirc ? x[id+1]-x[id] : x[id]-x[id-1]);
				if (r < 0)
					break;
				y = (dirc ? x[id++] : x[id--]);
			}		
		}	
		std::cout<<b<<' ';	
	}		
	std::cout<<'\n';	
}

int main(){
	
	freopen("brave.in" , "r" , stdin);
	freopen("brave.out" , "w" , stdout);
	
	std::cin>>c>>t;
	while (t--)
		solve();
	
	return 0;
	
}
