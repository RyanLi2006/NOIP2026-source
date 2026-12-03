#include<bits/stdc++.h>
#define int long long
void solve(){
	int a,b; std::cin>>a>>b;
	if(a>b) std::swap(a,b);
	int d=b-a;
	if(d==0){std::cout<<a<<"\n";return;}
	int na=(a+d-1)/d*d;
	int nb=(b+d-1)/d*d;
	int ans=na/d*nb;
	int best=1e18;
	for(int i=1;i*i<=d;i++){
		if(d%i==0){
			if(i>=a) best=std::min(best,i);
			if(d/i>=a) best=std::min(best,d/i);
		}
	}
	if(best<1e14){
		ans=std::min(ans,b+best-a);
	}
	std::cout<<ans<<"\n";
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	std::ios::sync_with_stdio(0); std::cin.tie(0); std::cout.tie(0);
	int c,t; std::cin>>c>>t; while(t--) solve();
}
