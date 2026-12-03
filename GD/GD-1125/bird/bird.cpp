#include<bits/stdc++.h>
using namespace std;
#define int long long
int cid,t;
int n,p,ans;
int a[5005];
int vis[10000005];
const int mod=1e9+7;
int qpow(int a,int b){
	int res=1;
	while(b){
		if(b&1) res=res*a%mod;
		b>>=1;
		a=a*a%mod;
	}return res;
}int kk(int a[]){
	int res=0;
	for(int i=1;i<=n;i++)res=res*10+a[i];
	return res;
}
void dfs(int x){
	int s=0;
	int b[5005],c[5005];
	for(int i=n;i;i--){
		b[i]=x%10;
		c[i]=x%10;
		s+=x%10;
		x/=10;
	}
	ans=(ans+qpow(p,s))%mod;
	for(int i=1;i<=n;i++){
		for(int j=1;j<=i;j++){
			for(int k=i;k<=n;k++){
				for(int l=1;l<=n;l++){
					if(l<j||l>k) c[l]=b[l];
					else c[l]=i;
				}int u=kk(c);
				if(!vis[u]){
					vis[u]=1;
					dfs(u);
				}
			}
		}
	}return;
}
void solve(){
	cin>>n>>p;
	for(int i=0;i<=10000000;i++) vis[i]=0;
	for(int i=1;i<=n;i++) cin>>a[i];
	ans=0;
	int u=kk(a);
	vis[u]=1;
	dfs(u);
	cout<<ans<<endl;
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>cid>>t;
	while(t--)solve();
	return 0;
}
