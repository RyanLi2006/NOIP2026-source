#include<bits/stdc++.h>
using namespace std;
#define int long long
#define ll long long
const ll mod=1e9+7;
const int N=5005,M=3e7+5;
int c,t,n,p,a[N],cnt=0;
int vis[M],b[N],lim[N];
int nos[N],ans;
ll qpow(int n,int k){
	int res=1;
	while(k){
		if(k&1) res=(res*n)%mod;
		n=(n*n)%mod;
		k>>=1;
	}
	return res;
}
void dfs(int x){
	if(x>n){
		for(int i=1;i<=n;i++) lim[i]=0,nos[i]=0;
		bool flag=0;
		for(int i=1;i<=n;i++){
			if(b[i]<b[i-1]){
				flag=1;break;
			}
		}
		bool tag=0;
		for(int i=1;i<=n;i++){
			if(b[i]==a[i]) continue;
			if(a[i]==0&&b[i]==i) continue;
			tag=1; 
		}
		if(flag&&tag){
			for(int i=1;i<=n;i++){
				if(b[i]<lim[i]) return;
				if(b[i]>i){
					for(int j=i+1;j<=b[i];j++){
						lim[j]=i+1;
					}
				}
			}
		}
		int sum=0;
		for(int i=1;i<=n;i++) sum+=b[i],sum%=mod;
		ans=(ans+qpow(p,sum))%mod;
		return;
	}
	for(int i=(a[x]==0?0:1);i<=n;i++){
		b[x]=i;
		dfs(x+1);
	}
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>n>>p;
		int sum=0;ans=0;
		for(int i=1;i<=n;i++) cin>>a[i];
		dfs(1);
		cout<<ans<<"\n";
	}
	return 0;
} 
