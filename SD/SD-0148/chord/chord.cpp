#include <bits/stdc++.h>
#define int long long
using namespace std;
inline void solve(){
	int a,b;
	cin>>a>>b;
	if(a>b) swap(a,b);
	int d=b-a;
	if(!d){
		cout<<a<<'\n';
		return ;
	}
	int ans=a*b;
	for(int i=1;i*i<=d;++i){
		if(d%i!=0) continue ;
		int g=i;
		int k=(a+g-1)/g;
		ans=min(ans,k*k*g+k*d);
		g=d/i;
		k=(a+g-1)/g;
		ans=min(ans,k*k*g+k*d);
	}
	cout<<ans<<'\n';
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	int C,t;
	cin>>C>>t;
	while(t--){
		solve();
	}
}
