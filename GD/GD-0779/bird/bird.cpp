#include<bits/stdc++.h>
using namespace std;
int c,t;
#define int long long
const int mod=1e9+7,N=20;
int n,p,a[N],stp[N];
bool vis[N];
int qpow(int aa,int b){
	int ret=1;
	while(b){
		if(b&1) ret=(ret*aa)%mod;
		aa=(aa*aa)%mod;
		b>>=1;
	}
	return ret;
}
int b[N],b2[N],cnt,ans;
vector<int>res[100]; 
void ck(int x){
	if(x==n+1){
		bool f2=1;
		for(int i=1;i<=cnt;i++){
			bool f=0;
			for(int j=0;j<res[i].size();j++){
				if(b[j+1]!=res[i][j]){
					f=1;
					break;
				}
			}
			if(!f) {
				f2=0;
				break;
			}
		}
		if(f2){
			//for(int i=1;i<=n;i++) cout<<b[i]<<" ";
			cnt++;
			int sum=0;
			for(int i=1;i<=n;i++){
				 res[cnt].push_back(b[i]);
				 sum+=b[i];
			}
			ans=(ans+qpow(p,sum))%mod;
		}
	}
	for(int l=1;l<=stp[x];l++){
		for(int r=stp[x];r<=n;r++){
			for(int i=1;i<=n;i++) b2[i]=b[i];
			for(int i=l;i<=r;i++){
				b[i]=stp[x];
			}
			ck(x+1);
			for(int i=1;i<=n;i++) b[i]=b2[i];
		}
	}
}
void dfs1(int x){
	if(x==n+1){
		for(int i=1;i<=n;i++) b[i]=a[i];
		ck(1);
		return;
	}
	for(int i=1;i<=n;i++){
		if(!vis[i]){
			vis[i]=1;
			stp[x]=i;
			dfs1(x+1);
			vis[i]=0;
		}
	}
} 
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>t;
	while(t--){
		memset(vis,0,sizeof(vis));
		for(int i=1;i<=cnt;i++) res[i].clear();
		cnt=0,ans=0; 
		cin>>n>>p;
		for(int i=1;i<=n;i++)cin>>a[i];
		dfs1(1);
		cout<<ans<<endl;
	}
	return 0;
}
