#include<bits/stdc++.h>
using namespace std;
#define int long long 
#define y1 y_1
#define pb push_back
#define pii pair<int,int>
#define f1 first
#define s2 second
const int mod=1e9+7;
const int N=5e3+10; 
int n,p,ans;
int a[N],c[N];
int qpow(int b,int w){
	int res=1;
	while(w){
		if(w&1) res=(res%mod)*(b%mod)%mod;
		b=(b%mod)*(b%mod)%mod;
		w>>=1;
	}
	return res%mod;
}
void dfs(int k){
	if(k==n+1){
		int sum=0;
		for(int i=1;i<=n;i++) sum+=c[i];
		ans+=qpow(p,sum);
		ans%=mod;
		return ;
	}
	else{
		int i;
		if(a[k]==0) i=0;
		else i=1;
		for(;i<=n;i++){
			c[k]=i;
			dfs(k+1);
		}
	}
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	int C,T;
	cin>>C>>T;
	while(T--){
		ans=0;
		cin>>n>>p;
		for(int i=1;i<=n;i++) cin>>a[i];
		dfs(1);
		cout<<ans<<'\n';
	} 
	return 0;
}
