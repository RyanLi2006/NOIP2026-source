#include<bits/stdc++.h>
using namespace std;
const int mod=1e9+7;
int c,t,n,p,a[5005],f[5005][5005];
int main(){
//	freopen("bird.in","r",stdin);
//	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
//	long long k=2;
//	for(int i=1;i<=79;i++) k=k*3%mod;
//	cout<<k;
	cin>>c>>t;
	while(t--){
		memset(f,0,sizeof(f));
		cin>>n>>p;
//		for(int i=1;i<=n;i++)	cin>>a[i];
//		215499002
		for(int i=1;i<=n;i++)	f[i][i]=1;
		for(int l=2;l<=n;l++)
			for(int i=1;i+l-1<=n;i++){
				int j=i+l-1;
				f[i][j]=0;
//				for(int k=i;k<j;k++)
//					f[i][j]=(f[i][j]+f[i][k]*f[k+1][j])%mod;
				for(int k=i;k<j;k++)	f[i][j]=(f[i][j]+f[i][k]*l)%mod;
				for(int k=i;k<j;k++)	f[i][j]=(f[i][j]+f[k+1][j]*l)%mod;
			}
		cout<<f[1][n]<<'\n';
		
//		1 2
//		2 6
//		3 18
//		000
//		110
//		120
//		220
//		020
//		100
//		
//		111
//		222
//		
//		003
//		113
//		123
//		223
//		023
//		103
//		
//		033
//		133
//		233
//		
//		333
//		
//		323
//		
//		322
//		for(int i=0;i<n;i++){
//			f[i+1]=(f[i+1]+f[i])%mod;
//			for(int j=i+1;j<=n;j++){
//				int w=j-i;
//				if(a[j]>=i+1&&a[j]<=j)	w--;
//				f[j]=(f[j]+w*f[i])%mod;
//			}
//			for(int j=0;j<n;j++)cout<<f[j+1]<<' ';
//			cout<<'\n';
//			f[i+1][1]=f[i][1]+f[i][0];
//			for(int j=i+1;j<=n;j++){
//				for(int k=i+1;k<=j;k++){
//					if(a[j]!=k){
//						f[j][0]=(f[j][0]+f[i][0])%mod;
//						if(a[i]!=k)	f[j][0]=(f[j][0]+f[i][1])%mod;
//					}	
//				}
//			}
//			for(int j=0;j<n;j++)
//			cout<<f[j+1][0]<<' '<<f[j+1][1]<<'\n';
//			cout<<'\n';
//		}
//		cout<<f[n]<<'\n';
//		cout<<(f[n][0]+f[n][1])<<'\n';
	}
	return 0;
}
