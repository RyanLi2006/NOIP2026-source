#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int mod=1e9+7;
int ksm(int x,int y){
	int res=1;
	while(y){
		if(y&1)res=(ll)res*x%mod;
		x=(ll)x*x%mod;
		y>>=1;
	}
	return res;
}
int c,t,n,p,a[5005];
namespace sol1{
	int b[15],res=0;
	bool f[15][15],g[15];
	bool check(){
		for(int i=1;i<=n;i++)f[i+1][i]=1;
		for(int l=1;l<=n;l++)
			for(int r=l;r<=n;r++){
				f[l][r]=1;
				for(int i=l;i<=r;i++)
					if(b[i]<l || b[i]>r)	
						f[l][r]=0;
				for(int i=l;i<=r;i++)
					for(int j=i+1;j<=r;j++)
						if(b[i]>=j && b[j]<=i)
							f[l][r]=0;
			}
		g[0]=1;
		for(int i=1;i<=n;i++){
			g[i]=f[1][i];
			for(int j=1;j<=i;j++)
				if(b[j]==a[j])
					g[i]|=(g[j-1]&f[j+1][i]);
		}
//		if(n==2 && b[1]==1 && b[2]==0){
//			for(int i=0;i<=n;i++)printf("%d ",(int)g[i]);puts("");
//			for(int i=1;i<=n;i++){
//				for(int j=1;j<=n;j++)printf("%d ",(int)f[i][j]);
//				puts("");
//			}
//		}
//		if(g[n]){
//			for(int i=1;i<=n;i++)printf("%d ",b[i]);
//			puts("");
//		}
		return g[n];
	}
	void dfs(int u){
		if(u==n+1){
			if(check()){
				int sum=0;
				for(int i=1;i<=n;i++)sum+=b[i];
				res=(res+ksm(p,sum))%mod;
			}
			return ;
		}
		for(int i=0;i<=n;i++){
			b[u]=i;dfs(u+1);
			b[u]=0;
		}
	}
	void work(){
		while(t--){
			scanf("%d%d",&n,&p);
			for(int i=1;i<=n;i++)scanf("%d",&a[i]);
			res=0;
			dfs(1);
			printf("%d\n",res);
		}
	}
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	scanf("%d%d",&c,&t);
	if(c<=2)sol1::work();
	return 0;
} 
