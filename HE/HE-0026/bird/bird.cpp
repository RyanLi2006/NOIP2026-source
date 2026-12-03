#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=5010,mod=1e9+7;
int cas,T;
int n,p,a[N],ans,vis[N];
int b[10*N][10];
int cnt;
int qpow(int x,int y){
	int res=1;
	while(y>0){
		if(y%2){
			res=res*x%mod;
		}
		x=x*x%mod;
		y=y/2;
	}
	return res;
}
//bool check(int b[]){
//	
//}
//void dfs(int id){
//	if(id==n+1){
//		if(check(vis)){
//			int sum=0;
//			for(int i=1;i<=n;i++){
//				sum+=a[i];
//			}
//			(ans+=qpow(p,sum))%=mod;
//		}
//		return;
//	}
//	if(!a[id+1]){
//		
//	}
//	for(int i=1;i<=n;i++){
//		vis[id+1]=i;
//		dfs(id+1);
//	}
//}
void solve(){
	ans=0;cnt=0;
	cin>>n>>p;
	for(int i=1;i<=n;i++){
		cin>>a[i];
	}
	for(int i=1;i<=n;i++){
		b[1][i]=a[i];
	}
	for(int j=1;j<=cnt;j++){
		for(int i=1;i<=n;i++){
			for(int l=i;l>=1;l--){
				for(int r=i;r<=n;r++){
					++cnt;
					for(int k=1;k<l;k++){
						b[cnt][k]=b[j][k];
					}
					for(int k=l;k<=r;k++){
						b[cnt][k]=i;
					}
					for(int k=r+1;k<=n;k++){
						b[cnt][k]=b[j][k];
					}
					int ff=0;
					for(int x=1;x<cnt;x++){
						int f=0;
						for(int xx=1;xx<=n;xx++){
							if(b[x][xx]!=b[cnt][xx]){
								f=1;
								break;
							}
						}
						if(!f){
							cnt--;ff=1;
							break;
						}
					}
					if(!ff){
						int sum=0;
						for(int i=1;i<=n;i++){
							sum+=b[cnt][i];
						}
						(ans+=qpow(p,sum))%=mod;
					}
				}
			}
		}		
	}
	cout<<ans<<"\n";
//	if(!check(a)){
//		int sum=0;
//		for(int i=1;i<=n;i++){
//			sum+=a[i];
//		}
//		(ans+=qpow(p,sum))%=mod;
//	}
//	dfs(0);
}
int main(){

	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);

	ios::sync_with_stdio(0);
	cin.tie(0);

	cin>>cas>>T;
	while(T--){
		solve();
	}

	return 0;
}

