#include<bits/stdc++.h>
using namespace std;
const int N=5005,p=(int)(1e9)+7;
int C,T,n,q,a[N],c[N],mn[N],mx[N];
long long f[N][N][2];
long long pw[N];
//long long ans=0;
//int f[20][20][20][20];
//void dfs(int x){
//	if(x==n+1){
//		for(int i=0;i<=n;i++)mn[i]=mx[i]=i;
//		long long sum=1;
//		for(int i=1;i<=n;i++){
//			mn[c[i]]=min(mn[c[i]],i);
//			mx[c[i]]=max(mx[c[i]],i);
//			sum=sum*pw[c[i]]%p;
//		}
//		for(int i=0;i<=n;i++)
//			for(int j=i+1;j<=n;j++){
//					if((mn[j]<=mx[i]&&mx[i]<=mx[j]&&mn[i]<=mn[j]&&mn[j]<=mx[i])||
//					(mn[i]<=mx[j]&&mx[j]<=mx[i]&&mn[j]<=mn[i]&&mn[i]<=mx[j]))
//						return;
//				}
//		for(int i=1;i<=n;i++)printf("%d ",c[i]);
//		printf("\n");
//		for(int i=1;i<=n;i++)printf("%d ",mn[i]);
//		printf("\n");
//		for(int i=1;i<=n;i++)printf("%d ",mx[i]);
//		printf("\n\n");
//		ans=(ans+sum)%p;
//		return;
//	}
//	if(a[x]==0){
//		c[x]=0;
//		dfs(x+1);
//	}
//	for(int i=1;i<=n;i++){
//		c[x]=i;
//		dfs(x+1);
//	}
//}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	scanf("%d%d",&C,&T);
	while(T--){
		scanf("%d%d",&n,&q);
		for(int i=1;i<=n;i++)scanf("%d",&a[i]);
		pw[0]=1;
		for(int i=1;i<=n;i++)pw[i]=pw[i-1]*q%p;
		for(int i=0;i<=n;i++)
			for(int j=0;j<=n;j++)
				f[i][j][0]=f[i][j][1]=0;
		for(int i=0;i<=n;i++)
			if(i>0||(i==0&&a[1]==0)){
				if(i==a[1])f[1][i][0]=pw[i];
				else f[1][i][1]=pw[i];
			}
		for(int i=2;i<=n;i++)
			for(int j=0;j<=n;j++){
				if(j<=i-1||a[i]==j)f[i][a[i]][0]=(f[i][a[i]][0]+f[i-1][j][1]*pw[a[i]]%p)%p;
				f[i][a[i]][0]=(f[i][a[i]][0]+f[i-1][j][0]*pw[a[i]]%p)%p;
				for(int k=0;k<=n;k++)
					if((k>0||(k==0&&a[i]==0))&&a[i]!=k){
						if(j<=i-1||k==j)f[i][k][1]=(f[i][k][1]+f[i-1][j][1]*pw[k]%p)%p;
						f[i][k][1]=(f[i][k][1]+f[i-1][j][0]*pw[k]%p)%p;
					}
			}
//		for(int i=1;i<=n;i++)
//			for(int j=0;j<=n;j++)
//				printf("%d %d:%lld %lld\n",i,j,f[i][j][0],f[i][j][1]);
		long long ans=0;
		for(int i=0;i<=n;i++)ans=(ans+f[n][i][0]+f[n][i][1])%p;
//		for(int i=1;i<=n;i++)
//			for(int j=1;j<=n;j++)
//				for(int k=1;k<=n;k++)
//					f[i][j][k]=0;
//		for(int i=1;i<=n;i++){
//			f[i][i][i][i]=pw[i];
//			if(a[i]!=i)f[i][i][a[i]][a[i]]=pw[a[i]];
//		}
//		for(int d=2;d<=n;d++)
//			for(int i=1;i+d-1<=n;i++){
//				int j=i+d-1;
//				for(int k=0;k<=n;k++)
//					for(int l=0;l<=n;l++){
//						f[i][j][k][l]=(f[i][j][k][l]+1ll*f[i+1][j][k][l]*pw[k]%p+1ll*f[i][j-1][k][l]*pw[k]%p)%p;
//						for(int m=i;m<j;m++)
//							f[i][j][k][l]=(f[i][m][k][l]+1ll*f[i+1][j][k][l])%p;
//					}
//			}
//		ans=0;
//		dfs(1);
		printf("%lld\n",ans);
	}
	return 0;
}
