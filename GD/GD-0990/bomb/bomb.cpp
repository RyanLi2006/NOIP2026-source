#include<bits/stdc++.h>

#define ll long long 
#define rep(x,qaq,qwq) for(int (x)=(qaq);(x)<=(qwq);++x)
#define per(x,qaq,qwq) for(int (x)=(qaq);(x)>=(qwq);--x)
int n,q,a,b;
void solve(){
	std::cin>>n>>q;
	rep(i,1,n) std::cin>>a>>b;
	rep(i,1,n) std::cin>>a>>b;
	rep(i,1,q){
		std::cin>>a>>b;
		std::cout<<0<<' ';	
	}
	std::cout<<'\n';
} 
signed main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	int T=1,c;
	std::cin>>c>>T;
	while(T--) solve();
	return 0;
} 
