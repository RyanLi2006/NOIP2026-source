#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=5000+5,P=1e9+7;
int ans=0,n,p,b[N],a[N],f[N],dp[N][N],s[N];
int fp(int a,int b){
	int aans=1;
	while (b>0){
		if (b%2==1){
			aans=aans*a%P;
		}
		a=a*a%P;
		b/=2;
	}
	return aans;
}
bool check(){
	for (int i=1;i<=n;i++){
		f[i]=0;
	}
	int cnt=0,last=0;
	for (int i=1;i<=n;i++){
		if (b[i]==0 && a[i]!=0){
			return 0;
		}
		if (b[i]!=a[i]){
			if (b[i]<i){
				for (int j=b[i];j<=i;j++){
					f[j]=1;
					cnt++;
				}
			}else{
				for (int j=i;j<=b[i];j++){
					f[j]=1;
					cnt++;
				}
			}
		}
	}
	while (cnt!=last){
		last=cnt;
		for (int i=1;i<=n;i++){
			if (f[i]==1){
				if (b[i]<i){
					for (int j=b[i];j<=i;j++){
						if (f[j]==0){
							cnt++;
						}
						f[j]=1;
					}
				}else{
					for (int j=i;j<=b[i];j++){
						if (f[j]==0){
							cnt++;
						}
						f[j]=1;
					}
				}
			}
		}
	}
	for (int i=1;i<=n;i++){
		if (f[i]==1){
			if (b[i]<i){
				for (int j=b[i];j<=i;j++){
					if (b[j]>=i || b[j]==0){
						return 0;
					}
				}
			}else if (b[i]>i){
				for (int j=i;j<=b[i];j++){
					if (b[j]<=i || b[j]==0){
						return 0;
					}
				}
			}
		}
	}
	return 1;
}
int count(){
	int cnt=0;
//	for (int i=1;i<=n;i++){
//		cout<<b[i]<<' ';
//	}
//	cout<<'\n';
//	cout<<check()<<'\n';
	if (check()){
		int s=0;
		for (int i=1;i<=n;i++){
			s+=b[i];
		}
		cnt=(cnt+fp(p,s))%P;
	}
	return cnt;
}
void dfs(int i){
	if (i==n+1){
		ans=(ans+count())%P;
		return;
	}
	for (int j=0;j<=n;j++){
		b[i]=j;
		dfs(i+1);
	}
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int C,T;
	cin>>C>>T;
	while (T--){
		cin>>n>>p;
		for (int i=1;i<=n;i++){
			cin>>a[i];
		}
		if (n<=7){
			ans=0;
			dfs(1);
			cout<<ans<<'\n';
		}else{
			memset(dp,0,sizeof(dp));
			dp[1][0]=dp[1][1]=1;
			s[1]=2;
			for (int i=2;i<=n;i++){
				dp[i][0]=s[i-1];
				s[i]=(s[i]+dp[i][0])%P;
				for (int k=1;k<=i-1;k++){
					dp[i][i]=((dp[i][i]+s[k-1])%P+s[i-k-1]*fp(p,k*(i-k-1))%P)%P*fp(p,i)%P;
					s[i]=(dp[i][i]+s[i])%P;
				}
				for (int j=1;j<=i-1;j++){
					dp[i][j]=dp[i-1][j]*fp(p,i)%P;
					s[i]=(dp[i][j]+s[i])%P;
				}
			}
			cout<<s[n]<<'\n';
		}
	}
	return 0;
}
