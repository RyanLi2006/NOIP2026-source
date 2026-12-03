#include<bits/stdc++.h>
using namespace std;
int mod=1e9+7;
long long ans;
int n;
int a[5005],now[5005],p;
long long qpow(long long a,long long lg){
	long long res=1;
	while(lg){
		if(lg&1) res=res*a%mod;
		a=a*a%mod;
		lg>>=1;
	}
	return res;
}
void dfs1(int u){
	if(u==n+1){
		int lg=0;
		for(int i=1;i<=n;i++) lg+=now[i];
		ans+=qpow(p,lg);
		ans%=mod;
		return ;
	}
	for(int i=0;i<u;i++){
		if(now[i]==0) continue;
		if(i==0&&a[u]!=0) continue;
		if(i==0){
			int flag=0;
			for(int i=1;i<u;i++){
				if(now[i]==u){
					flag=1;
					break;
				}
			}
			if(!flag) dfs1(u+1);
			continue;
		}
		int flag=0;
		for(int j=i;j<=u;j++){
			if(now[j]<i||now[j]>u){
				flag=1;
				break;
			}
		}
		if(flag==0){
			now[u]=i;
			dfs1(u+1);
			now[u]=0;
		} 
		
	}
}
void dfs2(int u){
	if(u==0){
		int lg=0;
		for(int i=1;i<=n;i++) lg+=now[i];
		ans+=qpow(p,lg);
		ans%=mod;
		return ;
	}
	for(int i=n;i>=u;i--){
		if(i==0&&a[u]!=0) continue;
		int flag=0;
		for(int j=i;j>u;j--){
			if(now[j]>i||now[j]<u){
				flag=1;
				break;
			}
		}
		if(flag==0){
			now[u]=i;
			dfs2(u-1);
			now[u]=0;
		} 
		
	}
}
void solve(){
	ans=0;
	cin>>n>>p;
	for(int i=1;i<=n;i++){
		cin>>a[i];
	}
	dfs1(1);
	dfs2(n);
	cout<<ans<<'\n';
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--){
		solve();
	}
	return 0;
}
