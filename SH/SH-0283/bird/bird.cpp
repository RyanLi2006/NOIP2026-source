#include <bits/stdc++.h>
using namespace std;
int c,t;
long long mod=1e9+7;
int a[5010];
long long n,p,ans;
long long qpow(long long a,long long b){
	long long ret=1;
	while(b){
		if(b&1)ret=ret*a%mod;
		a=a*a%mod;
		b=b>>1;
	}
	return ret;
}
map<long long,int> m;
bool vis[20];
void dfs(int i){
	if(i==n+1){
		long long sum=0,now=0;
		for(int i=1;i<=n;i++){
			now=now*10+a[i];
			sum+=a[i];
		}
		if(m[now]){return ;}
		m[now]=1;
		ans+=qpow(p,sum);
		ans%=mod;
		return ;
	}
	long long pre[10];
	for(int i=1;i<=n;i++){
		pre[i]=a[i];
	}
	dfs(i+1);
	for(int l=1;l<=i;l++){
		for(int r=i;r<=n;r++){
			for(int k=l;k<=r;k++){
				a[k]=i;
			}	
			dfs(i+1);
			for(int k=l;k<=r;k++){
				a[k]=pre[k];
			}
		}
	}
}
void solve(){
	cin>>n>>p;
	m.clear();
	ans=0;
	for(int i=1;i<=n;i++){
		cin>>a[i];
	}
	dfs(1);
	cout<<ans<<endl;
	return ;
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout); 
	cin>>c>>t;
	while(t--){
		solve();
	}
	return 0;
}
