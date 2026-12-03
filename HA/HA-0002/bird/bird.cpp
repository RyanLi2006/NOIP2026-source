#include <iostream>
#define ll long long
using namespace std;
const int N=5005;
const ll mod=1e9+7;
ll dp[N][N];
ll mi[N],prsm[N];
ll dp2[N];
int ls[N];
int n;ll p;
ll ans;
int vals[N];
void dfs(int i){
	if(i>n){
		bool sf=1;
//		cout<<"    ";
//			for(int i=1;i<=n;i++){
//				cout<<vals[i]<<' ';
//			}
//			cout<<endl;
		for(int i=1;i<=n;i++){
			if(vals[i]!=ls[i]){
				if(vals[i]==0)sf=0;
				int l=min(i,vals[i]),r=max(i,vals[i]);
				for(int j=l;j<=r;j++){
					if(j==i)continue;
					if(ls[j]!=vals[j]){
						if(vals[j]<l or vals[j]>r or vals[j]==i)sf=0;
					}
					else if(vals[j]==0){
						sf=0;
					}
				}
			}
		}
		if(sf){
			ll v=1;
			cout<<"    ";
			for(int i=1;i<=n;i++){
				cout<<vals[i]<<' ';
				v=v*mi[vals[i]]%mod;
			}
			cout<<endl;
			ans+=v;
			ans%=mod;
		}
		return;
	}
	for(int j=0;j<=n;j++){
		vals[i]=j;
		dfs(i+1);
	}
	
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	int c,t;
	cin>>c>>t;
	while(t--){
		
		cin>>n>>p;
		mi[0]=1;prsm[0]=0;
		bool sf1=1,sf2=1;
		for(int i=1;i<=n;i++){
			mi[i]=mi[i-1]*p%mod;
			prsm[i]=(prsm[i-1]+mi[i])%mod;
			cin>>ls[i];
			if(ls[i]!=i)sf1=0;
			if(ls[i]!=0)sf2=0;
		}
//		if(n<=6){
//			ans=0;
//			dfs(1);
//			cout<<ans<<'\n';
//			continue;
//		}
		for(int k=0;k<=n;k++){
			for(int i=1;i+k-1<=n;i++){
				int j=i+k-1;
				if(j<i){
					dp[i][j]=1;
					continue;
				}
				if(i==j){
					dp[i][j]=mi[i];
					continue;
				}
				dp[i][j]=(prsm[j]-prsm[i-1]+mod)*dp[i][j-1]%mod;
				dp[i][j]+=(prsm[j]-prsm[i-1]+mod)*dp[i+1][j]%mod;
				dp[i][j]-=mi[i]*(prsm[j]-prsm[i]+mod)%mod*dp[i+1][j-1]%mod;
				dp[i][j]+=mod;
//				dp[i][j]-=mi[j]*(prsm[j-1]-prsm[i-1])%mod*dp[i+1][j-1]%mod;
				for(int l=i+1;l<=j-1;l++){
					dp[i][j]-=mi[l]*(prsm[j]-prsm[l-1]+mod)%mod*dp[i+1][j-1]%mod;
					dp[i][j]+=mod;
				}
				dp[i][j]%=mod;
			}
		}
		if(sf1){
			cout<<dp[1][n]<<'\n';
		}
		else if(sf2){
			dp2[0]=1;
			for(int i=1;i<=n+1;i++){
				dp2[i]=dp2[i-1];
				for(int j=0;j<=i-2;j++){
					dp2[i]+=dp2[j]*dp[j+1][i-1]%mod;
				}
				dp2[i]%=mod;
			}
			cout<<dp2[n+1]<<'\n';
		}
		else{
			cout<<0<<'\n';
		}
	}
	return 0;
}
