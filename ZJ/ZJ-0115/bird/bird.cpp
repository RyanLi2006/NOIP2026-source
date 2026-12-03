#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5005,P=1e9+7;
int tes,T,n,pp,a[N],pw[N],f[N][N],ans,b[N],eps;
int qpow(int x,int y){
	int res=1;
	for(;y;y>>=1,x=x*x%P)
		if(y&1) res=res*x%P;
	return res;
}
bool ck(int t){
	int kk=n;
	for(int i=1;b[t]&&i<=kk;t=b[t],i++)
		if(b[t]==t) return 0;
	return 1;
}
bool check(int t){
	if(t<b[t]) return 0;
	if(ck(t)) return 1;
	for(int i=1;i<t;i++){
		if(i<b[i]&&b[i]>=t&&b[t]<=i) return 1;
	}
	return 0;
}
int dfs(int t){
	if(t>n){
//		for(int i=1;i<=n;i++) cout<<b[i]<<' ';
//		cout<<'\n';
		return 1;
	}
	int res=0;
	if(!a[t]){
		b[t]=0;
		bool flag=0;
		for(int j=1;j<t;j++){
			if(b[j]>=t){
				flag=1;
				break;
			}
		}
		flag|=check(t);
		if(!flag) res=dfs(t+1);
	}
	for(int i=1;i<=n;i++){
		b[t]=i;
		if(a[t]==i){
			bool flag=0;
			for(int j=1;j<t;j++){
				if(b[j]>t-eps){
					flag=1;
					break;
				}
			}
			flag&=check(t);
			if(flag) continue;
		}
		else if(check(t)) continue;
		res=(res+pw[i]*dfs(t+1)%P)%P;
	}
	return res;
}
signed main(){
	ios::sync_with_stdio(0); cin.tie(0);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>tes>>T;
	while(T--){
		cin>>n>>pp;
		eps=1;
		pw[0]=1;
		for(int i=1;i<=n+1;i++) pw[i]=pw[i-1]*pp%P;
		for(int i=1;i<=n;i++) cin>>a[i];
		for(int i=0;i<=n+1;i++)for(int j=0;j<=n+1;j++)f[i][j]=-1;
		ans=dfs(1);
//		if(!a[1]) f[1][0]=pw[a[1]];
//		for(int i=1;i<=n;i++) f[1][i]=pw[i];
//		for(int i=1;i<=n;i++){
//			for(int j=0;j<i;j++) f[i][0]=(f[i][0]+pw[a[i]]*f[i-1][j]%P)%P;
//			if(a[i]<i&&a[i]){
//				int j=a[i],sum=0;
//				for(int k=1;k<=j;k++) sum=(sum+f[i-1][j])%P;
//				f[i][j]=(f[i][j]-pw[j]*sum%P+P)%P;
//			}
//			else if(a[i]>i){
//				int j=a[i],sum=0;
//				for(int k=j;k<=n;k++) sum=(sum+f[i-1][j])%P;
//				f[i][j]=(f[i][j]-pw[j]*sum%P+P)%P;
//			}
//			for(int j=1;j<i;j++){
//				int sum=pw[i]+pw[j];
//				for(int k=j+1;k<i;k++) f[i][j]=(f[i][j]+pw[j]*f[i-1][k]%P)%P,sum=(sum+pw[k])%P;
//				f[i][j]=(f[i][j]+sum*f[i-1][j]%P)%P;
//			}
//			if(a[i]!=i) f[i][i]=(f[i][i]+pw[i]*(f[i-1][i]+f[i-1][0])%P)%P;
//			for(int j=i+1;j<=n;j++){
//				if(a[i]==j) continue;
//				int sum=pw[i]+pw[j];
//				for(int k=i-1;k<j;k++) f[i][j]=(f[i][j]+pw[j]*f[i-1][k]%P)%P,sum=(sum+pw[k])%P;
//				f[i][j]=(f[i][j]+pw[j]*f[i-1][0]%P+sum*f[i-1][j]%P)%P;
//			}
//		}
//		for(int i=1;i<=n;i++){
//			for(int j=0;j<=n;j++){
//				cout<<f[i][j]<<' ';
//			}
//			cout<<'\n';
//		}
//		ans=0;
//		for(int i=0;i<=n;i++) ans=(ans+f[n][i])%P;
		cout<<ans<<'\n';
	}
	return 0;
}
