#include <bits/stdc++.h>
#define int long long
using namespace std;
void solve(){
	int x,y;
	cin>>x>>y;
	if(x>y) swap(x,y);
	if(y%x==0){
		cout<<y<<'\n';
		return ;
	}
	if(x*2>y){
		cout<<x*y<<'\n';
		return ;
	}
	int maxn=1e18;
	for(int k=2;(k-1)<=(y-x)/(k-1);k++){
		if((y-x)%(k-1)==0){
			int a=(y-x)/(k-1)-x;
			if(a>=0) maxn=min(maxn,y+a);
			a=(k-1)-x;
			if(a>=0) maxn=min(maxn,y+a);
		}
	}
	cout<<maxn<<'\n';
	return ;
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--) solve();
	return 0;
}