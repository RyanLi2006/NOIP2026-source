#include<bits/stdc++.h>
#define int long long
using namespace std;
const int MAXN=5e3+5,mod=1e9+7;
int n,p;
int a[MAXN],b[MAXN];
int pw[MAXN*MAXN];
int ll[MAXN],rr[MAXN];
int ans;
bool ok;
void dfs1(){
	if(ok){
		return ;
	}	
	bool nen=1;
	for(int i=1;i<=n;i++){
		if(a[i]!=-1&&a[i]!=b[i]){
			nen=0;
		}
	}
	if(nen){
		ok=1;
		return ;
	}
	for(int i=1;i<=n;i++){
		ll[i]=n+1,rr[i]=0;
	}
	for(int i=1;i<=n;i++){
		if(a[i]!=-1){
			rr[a[i]]=i;
			if(ll[a[i]]==n+1){
				ll[a[i]]=i;
			}
		}
	}
	// cout<<ll[2]<<" "<<rr[2]<<"\n";
	for(int i=1;i<=n;i++){
		for(int l=1;l<=n;l++){
			for(int r=l;r<=n;r++){
				if(l<=ll[i]&&rr[i]<=r&&l<=i&&i<=r&&ll[i]<=rr[i]){
					bool shu=1;
					int ct=0;
					for(int j=l;j<=r;j++){
						if(a[j]!=-1&&a[j]!=i){
							shu=0;
						}
						if(a[j]==i){
							ct++;
						}
					}
					if(shu&&ct){
						// cout<<l<<" "<<r<<"\n";
						int qian[10];
						for(int j=1;j<=n;j++){
							qian[j]=a[j];
						}
						for(int j=l;j<=r;j++){
							a[j]=-1;
						}
						dfs1();
						for(int j=1;j<=n;j++){
							a[j]=qian[j];
						}
						if(ok){
							return ;
						}
					}
				}
			}
		}
	}
}
void dfs(int x){
	if(x==n+1){
		ok=0;
		dfs1();
		if(ok){
			int ret=0;
			for(int i=1;i<=n;i++){
				ret+=a[i];
				// cout<<a[i]<<" ";
			}
			// cout<<"\n";
			(ans+=pw[ret])%=mod;
		}
		return ;
	}
	for(int i=0;i<=n;i++){
		int t=a[x];
		if(t!=0&&i==0){
			continue;
		}
		a[x]=i;
		dfs(x+1);
		a[x]=t;
	}
}
void solve(){
	cin>>n>>p;
	pw[0]=1;
	for(int i=1;i<=n*n;i++){
		pw[i]=pw[i-1]*p%mod;
	}
	for(int i=1;i<=n;i++){
		cin>>a[i];
		b[i]=a[i];
	}
	ans=0;
	dfs(1);
	cout<<ans<<"\n";
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int t;
	cin>>t>>t;
	while(t--){
		solve();
	}
	return 0;
}