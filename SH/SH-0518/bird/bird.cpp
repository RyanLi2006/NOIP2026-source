#include<bits/stdc++.h>
using namespace std;
#define int long long
int mod=1000000007;
int f[85][85][85];
int pw[505];
int a[505];
signed main() {
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--) {
		int n,p;
		cin>>n>>p;
		pw[0]=1;
		for(int i=1;i<=n;i++) cin>>a[i];
		for(int i=1;i<=n+2;i++) {
			pw[i]=pw[i-1]*p%mod;
		}
		for(int i=0;i<=n;i++) {
			for(int j=0;j<=n;j++) {
				for(int k=0;k<=n;k++) f[i][j][k]=0;
			}
		}
		for(int i=0;i<n;i++) {
			if(i==0) {
				for(int j=1;j<=n;j++) {
					f[1][j][0]=pw[j];
				}
				if(a[1]==0) f[1][0][1]=1;
			}
			else {
				for(int l=0;l<=i;l++) {
					for(int j=0;j<=n;j++) {
						for(int k=0;k<=n;k++) {
							if(k>=j&&l<k) {
								f[i+1][k][l]+=pw[k]*f[i][j][l]%mod;
								f[i+1][k][l]%=mod;
							}
							else if((j<=i||k>=i+1)&&l<k) {
								f[i+1][j][l]+=pw[k]*f[i][j][l];
								f[i+1][j][l]%=mod;
							}
							else {
								if(k==a[i+1]) {
									f[i+1][j][i]+=f[i][j][l]*pw[k];
									f[i+1][j][i]%=mod;
								}
							}
						}
					}
				}
			}
		}
		int ans=0;
		for(int i=0;i<=n;i++) {
			for(int j=0;j<=n;j++) ans+=f[n][i][j];
		}
		ans%=mod;
		cout<<ans<<'\n';
	} 
} 
