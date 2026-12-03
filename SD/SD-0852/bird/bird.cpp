#ifdef icop
#define nofl
#endif
#include<bits/stdc++.h>
using namespace std;
constexpr int Ndp=100,mod=1e9+7,N=2e5;
long long dp[2][Ndp*Ndp+5][Ndp+5];
int a[N+5];
long long qp(long long a,int b){
	long long res=1;
	while(b){
		if(b&1){
			res*=a;
			res%=mod;
		}
		a*=a;
		a%=mod;
		b>>=1;
	}
	return res%mod;
}
void tmindp(){
	int n,p;
	cin>>n>>p;
	dp[0][0][0]=1;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		dp[0][0][i]=1;
//		cout<<dp[0][1][i]<<" "<<dp[1][1][i]<<"!\n";
	}
	set<int>se[2];
	se[0].insert(0);
	long long ans=0;
	for(int i=1;i<=n;i++){
//		cout<<i-1<<":\n";
		for(auto j:se[(i^1)&1]){
			se[i&1].insert(j+a[i]);
//			cout<<j<<":"<<dp[0][2][3]<<"!!!\n";
			for(int k=1;k<=n;k++){
				if(k>i&&k!=a[i]&&dp[(i^1)&1][j][a[i]]==0||k==n&&i==n){
					dp[i&1][j+a[i]][k]+=dp[(i^1)&1][j][k];
//					cout<<i-1<<" "<<j<<" "<<k<<" a:"<<a[i]<<"->"<<i<<" "<<j+k<<" "<<k<<" "<<dp[0][2][3]<<(a[i]>i)<<"\n";
				}
//				cout<<dp[(i^1)&1][j][k]<<" ";
				dp[i&1][j+k][k]+=dp[(i^1)&1][j][k];
//				if(j+k==2){
//					cout<<i-1<<" "<<j<<" "<<k<<"->"<<i<<" "<<j+k<<" "<<k<<" "<<dp[0][2][3]<<"\n";
//				}
				se[i&1].insert(j+k);
			}
//			cout<<"\n";
		}
		for(auto j:se[(i^1)&1]){
			for(int k=0;k<=n;k++){
				dp[(i^1)&1][j][k]=0;
			}
		}
		se[(i^1)&1].clear();
		if(i==n){
//			cout<<i<<":\n";
		}
		for(int j:se[i&1]){
			if(i==n){
//				cout<<j<<":"<<dp[i&1][j][0]<<" ";
				ans+=dp[i&1][j][0]*qp(p,j);
				dp[i&1][j][0]=0;
				ans%=mod;
			}
			for(int k=1;k<=n;k++){
				if(i==n){
					ans+=dp[i&1][j][k]*qp(p,j)%mod;
					ans%=mod;
//					cout<<dp[i&1][j][k]<<" ";
					dp[i&1][j][k]=0;
					continue;
				}
				dp[(i)&1][j][k]+=dp[(i)&1][j][k-1];
				dp[(i)&1][j][k]%=mod;
			}
//			cout<<"\n";
		}
	}
	for(auto j:se[(n)&1]){
		for(int k=0;k<=n;k++){
			dp[n&1][j][k]=0;
		}
	}
	cout<<ans<<'\n';
}
int main(){
	#ifndef nofl
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	#endif
	int c,t;
	cin>>c>>t;
	while(t--){
		if(c<=11){
			tmindp();
		}
	}
}

