#include <bits/stdc++.h>
using namespace std;
#define int long long
const int N=5005;
const int mod=1e9+7;
int c,t;
int n,p,a[N];
int b[N];
int ans=0;
int qpow(int a,int b){
	int ans=1;
	while(b){
		if(b&1){
			ans=ans*a%mod;
		}
		a=a*a%mod;
		b>>=1;
	}
	return ans;
}
void dfs(int nw){
	if(nw==n+1){
		bool fl=false;
		int sum=0;
		for(int i=1;i<=n;i++){
			sum+=b[i];
			if(b[i-1]!=b[i]&&b[i]!=i&&b[i+1]!=b[i]){
				fl=true;
			}
		}
		if(!fl) ans=(ans+qpow(p,sum)%mod);
		return;
	}
	for(int i=0;i<=n;i++){
		b[nw]=i;
		dfs(nw+1);
	}
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>n>>p;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		dfs(1);
		cout<<ans<<'\n';
	}
	return 0;
}
