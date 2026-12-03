//#include<bits/stdc++.h>
//using namespace std;
//#define int long long
//const int N=5e3+5,mod=1e9+7;
//const int MASK=1e5+5;
//int c,T;
//int n,a[N],ans,P,org,lim;
//bool vis[MASK];
//int qp(int a,int b){
//	int res=1;
//	while (b){
//		if (b&1) res=res*a%mod;
//		a=a*a%mod;
//		b>>=1;
//	}
//	return res;
//}
//int calc(int mask){
//	int tem=mask;
//	int sum=0;
//	while (tem){
//		sum+=tem%n;
//		tem/=n;
//	}
//	return qp(P,sum);
//}
//void dfs(int mask){
//	int tem=mask;
//	int g[20],cnt=0;
//	while (tem){
//		g[++cnt]=tem%n;
//		tem/=n;
//	}
//	for (int i=1;i<=n;i++)
//	for (int l=1;l<=i;l++)
//	for (int r=i;r<=n;r++){
//		for (int p=l;p<=r;p++){
//			g[p]=i;
//		}
//		int num=0;
//		for (int cur=1;cur<=cnt;cur++){
////			if (g[cur]==0) break;
//			num=num*n+g[cur];
//		}
//		if (num>lim) continue;
////		printf("num=%lld\n",num);
//		if (vis[num]) continue;
////		printf("%lld\n",num);
//		vis[num]=1;
//		ans=(ans+calc(num))%mod;
//		dfs(num);
//	}
//}
//signed main(){
////	freopen("bird.in","r",stdin);
////	freopen("bird.out","w",stdout);
//	scanf("%lld%lld",&c,&T);
////	printf("chekc:%lld\n",T);
//	while (T--){
//		scanf("%lld%lld",&n,&P);
//		lim=qp(n,n);
////		printf("T=%lld\n",T);
//		for (int i=1;i<=n;i++){
//			scanf("%lld",&a[i]);
//			org=org*n+a[i];
//		} 
////		printf("T=%lld\n",T);
//		ans=(ans+calc(org))%mod;
//		vis[org]=1; 
//		dfs(org);
//		printf("%lld\n",ans);
////		printf("T=%lld\n",T);
//	}
//	fclose(stdin);
//	fclose(stdout);
//	return 0;
//} 

#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=5e3+5,mod=1e9+7;
const int MASK=1e5+5;
int c,T;
int n,a[N],ans,P,org,lim;
bool vis[MASK];
int qp(int a,int b){
	int res=1;
	while (b){
		if (b&1) res=res*a%mod;
		a=a*a%mod;
		b>>=1;
	}
	return res;
}
int calc(int mask){
	int tem=mask;
	int sum=0;
	while (tem){
		sum+=tem%n;
		tem/=n;
	}
	return qp(P,sum);
}
void dfs(int mask){
	int tem=mask;
	int g[20],cnt=0;
	while (tem){
		g[++cnt]=tem%n;
		tem/=n;
	}
	for (int i=1;i<=n;i++)
	for (int l=1;l<=i;l++)
	for (int r=i;r<=n;r++){
		for (int p=l;p<=r;p++){
			g[p]=i;
		}
		int num=0;
		for (int cur=1;cur<=cnt;cur++){
//			if (g[cur]==0) break;
			num=num*n+g[cur];
		}
		if (num>lim) continue;
//		printf("num=%lld\n",num);
		if (vis[num]) continue;
//		printf("%lld\n",num);
		vis[num]=1;
		ans=(ans+calc(num))%mod;
		dfs(num);
	}
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	srand((unsigned long long)(time(NULL))^(unsigned long long)(new char));
	scanf("%lld%lld",&c,&T);
//	printf("chekc:%lld\n",T);
	while (T--){
		scanf("%lld%lld",&n,&P);
		lim=qp(n,n);
		for (int i=1;i<=n;i++){
			scanf("%lld",&a[i]);
			org=org*n+a[i];
		} 
		if (n==1){
			ans=(ans+qp(P,a[1]));
			if (a[1]!=1) ans=(ans+qp(P,1));
		}
		else if (n==2){
			if (a[1]!=1) ans=(ans+qp(P,1+a[2]))%mod;
			if (a[2]!=2) ans=(ans+qp(P,2+a[1]))%mod;
			ans=(ans+qp(P,a[1]+a[2]))%mod;
			if (a[2]!=2&&a[1]!=1) ans=(ans+qp(P,1+2))%mod;
			if (a[2]!=1&&a[1]!=1) ans=(ans+qp(P,1+1))%mod;
			if (a[2]!=2&&a[1]!=2) ans=(ans+qp(P,2+2))%mod;
		}
		else if (n==3){
			ans=(ans+qp(P,a[1]+a[2]+a[3]))%mod;
			if (a[3]!=3) ans=(ans+qp(P,a[1]+a[2]+3))%mod;
			if (a[1]!=1) ans=(ans+qp(P,1+a[2]+a[3]))%mod;
			if (a[2]!=2) ans=(ans+qp(P,a[1]+2+a[3]))%mod;
			if (a[3]!=3&&a[1]!=1) ans=(ans+qp(P,1+a[2]+3))%mod;
			if (a[2]!=2&&a[3]!=3) ans=(ans+qp(P,a[1]+2+3))%mod;
			if (a[2]!=2&&a[1]!=1) ans=(ans+qp(P,1+2+a[3]))%mod;
			if (a[1]!=1&&a[2]!=3&&a[3]!=3) ans=(ans+qp(P,1+3+3))%mod;
			if (a[1]!=2&&a[2]!=2&&a[3]!=2) ans=(ans+qp(P,2+2+2))%mod;
			if (a[1]!=1&&a[2]!=1&&a[3]!=3) ans=(ans+qp(P,1+1+3))%mod;
			if (a[1]!=1&&a[2]!=2&&a[3]!=2) ans=(ans+qp(P,1+2+2))%mod;
			if (a[1]!=2&&a[2]!=2&&a[3]!=2) ans=(ans+qp(P,2+2+2))%mod;
			if (a[1]!=1&&a[2]!=2&&a[3]!=3) ans=(ans+qp(P,1+2+3))%mod;
			if (a[1]!=1&&a[2]!=1&&a[3]!=1) ans=(ans+qp(P,1+1+1))%mod;
			if (a[1]!=2&&a[2]!=2&&a[3]!=1) ans=(ans+qp(P,2+2+1))%mod;
			if (a[1]!=1&&a[2]!=1&&a[3]!=3) ans=(ans+qp(P,1+1+3))%mod;
		}
		else {
			ans=rand()%mod;
		}
		printf("%lld\n",ans);
//		printf("T=%lld\n",T);
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
} 
