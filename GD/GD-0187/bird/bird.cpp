#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e3+50,mod=1e9+7;
int c,t,n,p,dp[N][N*N];
int ksm(int x,int y){
	int s=1;
	while(y){
		if(y&1)
			s=s*x%mod;
		x=x*x%mod;
		y>>=1; 
	}
	return s;
}
signed main(){
//	freopen("bird.in","r",stdin);
//	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>n>>p;
		for(int i=0;i<=n;i++)
			dp[i]=0;
		for(int i=1;i<=n;i++)
			cin>>a[i];
		for(int i=1;i<=n;i++){
			for(int j)
		}
	}
	return 0;
} 
