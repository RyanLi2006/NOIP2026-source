#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5006,mod=1e9+7;
int c,t,a[N];
int qp(int a,int b){
	int res=1;
	while(b){
		if(b&1){
			res=res*a%mod;
		}
		a=a*a%mod,b>>=1;
	}
	return res;
}
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>t;
	while(t--){
		int n,p,ans=0;
		cin>>n>>p;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		for(int i=0;i<=n*n;i++){
			ans=(ans+qp(p,i)*qp(n,i)%mod)%mod;
		}
		cout<<ans<<'\n';
	}
	return 0;
}