#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5010,M=1e9+7;
int c,t,n,p,a[N],b[N],ans;
bool has[N];
unordered_map <int,bool> vis;
int qpow(int x,int k){
	int res=1;
	while(k){
		if(k&1) res=(res*x)%M;
		x=(x*x)%M;
		k>>=1;
	}
	return res;
}
bool id(){
	int res=0;
	for(int i=1;i<=n;i++){
		res=(res*(n+1)+b[i]);
	}
	if(!vis[res]){
		vis[res]=1;
		return 0;
	}
	return 1;
}
void dfs(int cnt){
	
	if(!id()){
		int sum=0;
		for(int i=1;i<=n;i++){
			sum+=b[i];
		}
		ans=(ans+qpow(p,sum))%M;
	}
	if(cnt==n+1) return;
	for(int x=1;x<=n;x++){
		if(has[x]) continue;
		has[x]=1;
		for(int l=1;l<=x;l++){
			for(int r=x;r<=n;r++){
				vector<int> pre;
				for(int k=l;k<=r;k++){
					pre.push_back(b[k]);
					b[k]=x;
				}
				dfs(cnt+1);
				for(int k=l;k<=r;k++){
					b[k]=pre[k-l];
				}
			}
		}
		has[x]=0;
	}
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>t;
	while(t--){
		ans=0;
		cin>>n>>p;
		for(int i=1;i<=n;i++) cin>>a[i],b[i]=a[i];
		dfs(1);
		vis.clear();
		for(int i=1;i<=n;i++) has[i]=0;
		cout<<ans<<'\n';
	}
	return 0;
}
