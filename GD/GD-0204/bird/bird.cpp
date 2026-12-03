#include<bits/stdc++.h>
using namespace std;
const int mod=1e9+7,N=5005;
#define ll long long
int n,p,a[N],b[N],lst[N];bool vis[N];
ll ans;
ll qp(ll x,ll y){int res=1;for(;y;y>>=1,x=x*x%mod)if(y&1)res=res*x%mod;return res;}
void dfs(int u){
	if(u==n+1){
//		for(int i=1;i<=n;i++)cerr<<b[i]<<' ';cerr<<'\n';
//		for(int i=1;i<=n;i++)
//			if(!(x&(1<<i-1))){
//				if(vis[lst[b[i]]])return;
//				for(int j=lst[b[i]];j<=i;j++)vis[j]=1;
//				lst[b[i]]=i;
//			}else for(int i=1;i<=n;i++)lst[i]=0;
//		cerr<<"*"<<s<<'\n'; 
//		ans=(ans+qp(p,s))%mod;
//		return;
		for(int i=0;i<1<<n;i++){
			int s=0;vis[0]=0;
			for(int j=1;j<=n;j++)vis[j]=lst[j]=0,s+=b[j];
			bool fl=0;
			for(int j=1;j<=n;j++){
				if((i&(1<<b[j]-1))&&a[b[j]]!=b[b[j]]){fl=1;break;}
				if(a[j]!=b[j]&&(i&(1<<j-1))){fl=1;break;}
				if(!b[j]&&!(i&(1<<j-1))){fl=1;break;}
			}
			int mx=0;
			if(fl)continue;fl=0;
			for(int j=1;j<=n;j++)
				if(!(i&(1<<j-1))){
					mx=0;
					if(lst[b[j]]&&vis[lst[b[j]]]){fl=1;break;}
					if(lst[b[j]])for(int k=lst[b[j]];k<j;k++)vis[k]=1;
					if(b[j]<j){
						for(int k=b[j];k<j;k++)
							if(b[k]>=j){fl=1;break;}
					}else{
						for(int k=b[j];k>j;k--)
							if(b[k]<=j){fl=1;break;}
					}
					if(fl)break;
					if(b[j]<mx){fl=1;break;}
					lst[b[j]]=j;
//					cerr<<'@'<<j<<' '<<lst[b[j]]<<' '<<vis[1]<<'\n';
				}else for(int j=1;j<=n;j++)lst[j]=0;
			if(!fl){ans=(ans+qp(p,s))%mod;return;} 
		}
		return;
	}
	for(int i=0;i<=n;i++)b[u]=i,dfs(u+1);
//	if(x&(1<<u-1))b[u]=a[u],dfs(u+1,x);
//	else{
//		for(int i=u;i;i--){
//			if(i!=a[u])b[u]=i,dfs(u+1,x);
//			if(x&(1<<i-1))break;
//		}
//		for(int i=u+1;i<=n;i++){
//			if(i!=a[u])b[u]=i,dfs(u+1,x); 
//			if(x&(1<<i-1))break;
//		}
//	}
}
void solve(){
//	cerr<<"****************\n";
	cin>>n>>p;ans=0;
	for(int i=1;i<=n;i++)cin>>a[i];
	if(n<=6){
//		for(int i=0;i<1<<n;i++)dfs(1,i);
		dfs(1),cout<<ans<<'\n';return;
	}
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c,t;cin>>c>>t;
	while(t--)solve();
	return 0;
}
