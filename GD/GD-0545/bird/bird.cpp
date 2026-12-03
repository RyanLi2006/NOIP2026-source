#include<iostream>
#include<cmath>
#define int long long
const int mod=1000000007;
using namespace std;
int c,t,n,p,a[5005],x[5005][5005],l[5005][5005],r[5005][5005],tot[5005],f[5005],o[5005],vis[5005],pa[5005],rans;
bool all[100000005];
int js(){
	int ans=0;
	for(int i=1;i<=n;i++){
		ans+=pa[i]*pow(n+1,i-1);
		ans%=mod;
	}
	return ans;
} 
void dfs2(int id,int mn,int mx){
	if(id==n+1){
		for(int i=1;i<=n;i++) pa[i]=a[i];
		for(int i=1;i<=n;i++){
			if(f[i]==0) continue;
			int x2=x[o[i]][f[i]],l2=l[o[i]][f[i]],r2=r[o[i]][f[i]];
			for(int j=l2;j<=r2;j++){
				pa[j]=x2;
			}
		}
		int s=js();
		if(all[s]==0){
			/*for(int i=1;i<=n;i++) cout<<pa[i]<<" ";
			cout<<endl;*/
			all[s]=1;
			int s2=0;
			for(int i=1;i<=n;i++) s2+=pa[i];
			rans+=pow(p,s2);
			rans%=mod;
		}
		return;
	}
	for(int i=mn;i<=mx;i++){
		if(vis[i]==0){
			o[id]=i;
			vis[i]=1;
			int mn2=mn,mx2=mx;
			if(i==mn){
				for(int j=i+1;j<=mx;j++){
					if(vis[j]==0){
						mn2=j;
						break;
					}
				}
			}
			if(i==mx){
				for(int j=mx-1;j>=mn;j--){
					if(vis[j]==0){
						mx2=j;
						break;
					}
				}
			}
			dfs2(id+1,mn2,mx2);
			vis[i]=0;
		}
	}
}
void dfs1(int id){
	if(id==n+1){
		for(int i=1;i<=n;i++) vis[i]=0;
		dfs2(1,1,n);
		return;
	}
	for(int i=0;i<=tot[id];i++){
		f[id]=i;
		dfs1(id+1);
	}
} 
void work(){
	cin>>n>>p;
	for(int i=1;i<=n;i++){
		cin>>a[i];
	}
	for(int i=1;i<=n;i++){
		for(int j=1;j<=i;j++){
			for(int k=i;k<=n;k++){
				x[i][++tot[i]]=i; l[i][tot[i]]=j; r[i][tot[i]]=k;
			}
		}
	}
	/*for(int i=1;i<=n;i++){
		for(int j=1;j<=tot[i];j++) cout<<x[i][j]<<" "<<l[i][j]<<" "<<r[i][j]<<endl;
	}*/
	rans=0;
	dfs1(1);
	cout<<rans<<endl;
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>t;
	while(t--) work();
	return 0;
}
