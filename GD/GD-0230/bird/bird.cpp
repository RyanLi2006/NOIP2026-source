#include<bits/stdc++.h>
#define int long long
using namespace std;
const int maxn=5e5+10;
const int mod=1e9+7;
int c,t,n,p,a[maxn];
int d[20][20][400];
int ksm(int a,int b){
	int res=1;
	while (b){
		if (b&1)res=res*a%mod;
		b>>=1;
		a=a*a%mod;
	}
	return res;
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cin>>c>>t;
	while (t--){
		cin>>n>>p; 
		for (int i=1;i<=n;i++){
			cin>>a[i];
		}
//		if (n==1){
//			if (a[i]==0){cout<<(p+1)%mod<<'\n';}
//			else {cout<<p%mod<<'\n';}
//			continue;
//		} 
//		if (n==2){
//			int ans=ksm(p,a[1]+a[2])%mod;
////			if (a[i]!=1)ans=(ans+)
//			if (a[i]==0){cout<<(p+1)%mod<<'\n';}
//			else {cout<<p%mod<<'\n';}
//			continue;
//		} 
		for (int j=1;j<=n;j++)d[1][j][j]=1;
		d[1][1][a[1]]=1;
		for (int i=2;i<=n;i++){
			for (int j=1;j<=n;j++)
			for (int s=0;s<=(i-1)*j;s++){
				for (int k=j;k<=n;k++)if (k!=a[i])d[i][k][s+k]=(d[i][k][s+k]+d[i-1][j][s])%mod;
				d[i][j][s+a[i]]=(d[i][j][s+a[i]]+d[i-1][j][s])%mod;
			}
		}
		int ans=0;
		for (int s=0;s<=n*n;s++){
			for (int j=1;j<n;j++){
				d[n][j+1][s]=(d[n][j+1][s]+d[n][j][s])%mod;
			}
			ans=(ans+d[n][n][s]*ksm(p,s)%mod)%mod;
//			cerr<<d[n][n][s]<<' '<<s<<'\n';
		}	
		cout<<ans<<'\n';
		for (int i=1;i<=n;i++){
			for (int j=1;j<=n;j++){
				for (int s=0;s<=n*n;s++){
					d[i][j][s]=0;
				}
			}
		}
	}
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

*/
