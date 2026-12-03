#include<bits/stdc++.h>
using namespace std;
const int N=5005,P=1000000007;
long long C,T,n,p,ans;
long long a[N];
bool visb[N][N];
void init(){
	ans=0;
}
long long qpow(long long x,long long y){
	x=x%P;
	long long res=1;
	while(y){
		if(y&1)res=(res*x)%P;
		x=(x*x)%P;
		y>>=1;
	}
	return res;
}
void dfs(int u,long long sum,bool vis[N][N]){
	if(u==n+1){
		ans=(ans+qpow(p,sum))%P;
		return;
	}
	bool vis2[N][N];
	for(int i=1;i<=n;i++){
		for(int j=1;j<=n;j++){
			vis2[i][j]=vis[i][j];
		}
	}
	//cout<<u<<" "<<sum<<endl;
	dfs(u+1,sum+a[u],vis);
	for(int i=1;i<=n;i++){
		if(!vis[u][i]){
			int x=u,y=i,te=0;
			if(x>y){
				int tem=x;x=y;y=tem;
				te=1;
			}
			for(int i=x;i<=y;i++){
				if(te==1){
					for(int j=y;j<=n;j++){
						vis2[i][j]=1;
					}
				}else{
					for(int j=1;j<=x;j++){
						vis2[i][j]=1;
					}
				}
			}
			dfs(u+1,sum+i,vis2);
			for(int i=x;i<=y;i++){
				if(te==1){
					for(int j=y;j<=n;j++){
						vis2[i][j]=vis[i][j];
					}
				}else{
					for(int j=1;j<=x;j++){
						vis2[i][j]=vis[i][j];
					}
				}
			}
		}
	}
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	scanf("%lld%lld",&C,&T);
	for(int i=1;i<=N;i++){
		for(int j=1;j<=N;j++){
			visb[i][j]=0;
		}
	}
	while(T--){
		scanf("%lld%lld",&n,&p);
		init();
		for(int i=1;i<=n;i++){
			scanf("%lld",&a[i]);
		}
		dfs(1,0,visb);
		printf("%lld\n",ans);
	}
	return 0;
}
