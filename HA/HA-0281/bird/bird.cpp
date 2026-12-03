#include <bits/stdc++.h>
using namespace std;
int mod=1e9+7;
int c,T;
long long n,q;
int a[5005];
int vis[5005];
long long ans=0;
long long qpow(long long d,long long m){
	if(m==0)return 1ll;
	if(m==1)return d%mod;
	if(m%2==0){
		long long f=qpow(d,m/2);
		return f*f%mod;
	}else{
		return qpow(d,m-1)*d;
	}
}
void dfs(int t,long long sum){
	if(t==n+1){
		int w=1;
		for(int i=1;i<=n;i++){
			if(!(a[i]==vis[i] || (a[i]==0 && vis[i]==i))){
				w=0;
				break;
			}
		}
		if(w==1){
			ans=(ans+qpow(q,sum))%mod;
			return;
		}
		for(int i=1;i<=n;i++){
			if((a[i]!=0 && vis[i]==0) || (vis[i]!=0 && vis[vis[i]]==0)){
				return;
			}
		}
		for(int i=1;i<n;i++){
			if(vis[i]==i+1 && vis[i+1]==i)return;
		}
		for(int i=1;i<=n;i++){
			if(vis[i]!=i){
				for(int j=min(vis[i],i);j<=max(vis[i],i);j++){
					if(vis[j]==i)return;
				}
			}
		}
		ans=(ans+qpow(q,sum))%mod;
		return;
		
	}
	for(long long i=0;i<=n;i++){
		vis[t]=i;
		dfs(t+1,sum+i);
	}
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0); 
	cin>>c>>T;
	while(T--){
		ans=0;
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		dfs(1,0);
		cout<<ans<<"\n";
	}
	return 0;
}

