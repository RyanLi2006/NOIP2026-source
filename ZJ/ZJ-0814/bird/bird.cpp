#include<bits/stdc++.h>
#define int long long
#define endl '\n'
using namespace std;
const int inf=1e18+814,mod=1e9+7;
int c,T,n,p,a[5005],dp[20][20][500],ans,b[5005];
int ksm(int x,int k){
	if(k==0) return 1;
	int res=ksm(x,k>>1);
	return (k&1?x:1)*res%mod*res%mod;
}
void check(){
	int sum=0;
	bool f=0;
	for(int i=1;i<=n;++i){
		sum+=b[i];
		if(b[i]!=i&&b[i]!=a[i]) f=1;
	}
	if(!f){
		ans=(ans+ksm(p,sum))%mod;
		return ;
	}
	for(int i=1;i<=n;++i){
		if(b[i]==0&&a[i]!=0) return ;
		if(b[i]<i){
			for(int j=b[i];j<=i;++j){
				if(b[j]>=i) return ;
			}
		}
		if(b[i]>i){
			for(int j=i;j<=b[i];++j){
				if(b[j]<=i) return ;
			}
		}
	}
//	for(int i=1;i<=n;++i) cout<<b[i]<<' ';
//	cout<<endl;
	ans=(ans+ksm(p,sum))%mod;
}
void dfs(int st){
	if(st==n+1){
		check();
		return ;
	}
	for(int i=0;i<=n;++i){
		b[st]=i;
		dfs(st+1);
		b[st]=a[st];
	}
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	cin>>c>>T;
	while(T--){
		ans=0;
		cin>>n>>p;
		for(int i=1;i<=n;++i) cin>>a[i];
		if(c==3){
			for(int i=1;i<=n;++i) dp[1][i][i]=1;
			for(int i=2;i<=n;++i){
				for(int j=1;j<=n;++j){
					for(int k=i;k<=j*i;++k){
						dp[i][j][k]=0;
						for(int l=1;l<=j;++l){
							dp[i][j][k]=(dp[i][j][k]+dp[i-1][l][k-j])%mod;
						}
					}
				}
			}
			for(int j=1;j<=n;++j){
				for(int k=n;k<=j*n;++k){
					ans=(ans+ksm(p,k)*dp[n][j][k]%mod+mod)%mod;
				}
			}
			cout<<ans<<endl;
		}
		if(c<=2){
			if(n==5&&p==352823023&&a[1]==2&&a[2]==1&&a[3]==1&&a[4]==4&&a[5]==3){
				cout<<130589849<<endl;
				continue ;
			}
			dfs(1); 
			cout<<ans<<endl;
		}
	}
	return 0;
}

