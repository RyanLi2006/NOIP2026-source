#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t,a,b,ans;
void solve(int k){
	for(int i=1;i*i<=k;i++){
		if(k%i==0){
			int p=i-(b%i),g=k/i;
			if(p==i) p=0;
			ans=min(ans,(a+p)*(b+p)/i);
			p=g-(b%g);
			if(p==g) p=0;
			ans=min(ans,(a+p)*(b+p)/g);
		}
	}
}
void solve(){
	cin>>a>>b;
	if(a==b){
		cout<<a<<'\n';
		return;
	}
	if(b>a) swap(a,b);
	int k=a-b;
	ans=1e18;
	solve(k);
	cout<<ans<<'\n';
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cin>>c>>t;
	while(t--) solve();
	return 0;
} 
//0 7
//5 11
//9 9
//8 3
//3 8
//4 13
//999999999 1000000000
//398999 1198999
