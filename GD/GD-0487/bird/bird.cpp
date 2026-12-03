#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define ld long double
#define ull unsigned ll
using VI=vector<int>;
using PI=pair<int,int>;
const ll N=85,mod=1e9+7;
ll quick_pow(ll x,ll y){
	ll res=1;x%=mod;while(y){
		if(y&1)(res*=x)%=mod;
		(x*=x)%=mod;y>>=1;
	}
	return res;
}
int n,p,a[N],dp[N][605][N][N],ans=0;
void solve(){
	memset(dp,0,sizeof(dp));
	cin>>n>>p;ans=0;
	for(int i=1;i<=n;i++)cin>>a[i];
	dp[0][0][0][0]=1;
	for(int i=1;i<=n;i++){
		for(int s=0;s<=(i-1)*n;s++){
			(dp[i][s+a[i]][0][0]+=dp[i-1][s][0][0])%=mod;
			for(int j=1;j<=n;j++){
				if(j!=a[i]&&(j>=i||j==a[i-1]))(dp[i][s+j][j][i]+=dp[i-1][s][0][0])%=mod;
				for(int pos=1;pos<i;pos++){
					int lim=((i>j)?1:pos+1);
					for(int k=lim;k<=n;k++){
						if(k==a[i]){
							(dp[i][s+k][j][pos]+=dp[i-1][s][j][pos])%=mod;
							continue;
						}
						if(k<j)(dp[i][s+k][j][pos]+=dp[i-1][s][j][pos])%=mod;
						else (dp[i][s+k][k][i]+=dp[i-1][s][j][pos])%=mod;
					}
					if(a[i]==0&&i>j)(dp[i][s][j][pos]+=dp[i-1][s][j][pos])%=mod;
				}
			}
		}
	}
	for(int s=0;s<=n*n;s++){
		for(int i=0;i<=n;i++){
			for(int pos=0;pos<=n;pos++){
				(ans+=quick_pow(p,s)*dp[n][s][i][pos]%mod)%=mod;
			}
		}
	}
	cout<<ans<<"\n";
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	int c,T;cin>>c>>T;while(T--)solve();
	return 0;
}
/*
0 3
1 2
0
2 2
1 2
3 1
2 1 0

0 1
3 1
2 1 0

8 3 1
*/
