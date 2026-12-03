#include<bits/stdc++.h>
#define INF 1e18
#define int long long
#define rep(i,l,r) for(int i=(l);i<=(r);++i)
#define Rep(i,l,r) for(int i=(l);i>=(r);--i)
#define gc getchar() 
using namespace std;
int c,t;
int a,b;
int ans;
int solve(int d){
	int na=(a+d-1)/d,nb=(b+d-1)/d;
	return na*nb*d;
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		if(a==b){
			cout<<a<<'\n';
			continue;
		}
		if(a>b) swap(a,b);
		ans=a*b;
		int d=b-a;
		for(int i=1;i*i<=sqrt(d);++i){
			if(d%i==0){
				ans=min(ans,solve(i));
				ans=min(ans,solve(d/i));
			}
		}
		cout<<ans<<'\n';
	}
	return 0;
}
	 
