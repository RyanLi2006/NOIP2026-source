#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,T;
int n,p;
int a[5005];
int f[20][20*20][20];
int sum[20][20*20][20];
int g[20][20*20];
int h[20][20*20];
const int mod=1e9+7;
int ksm(int x,int y){
	int ans=1;
	while(y){
		if(y%2)ans*=x;
		x*=x;
		ans%=mod;x%=mod;
		y/=2;
	}
	return ans;
}
bool check(int l,int r){
	for(int i=l+1;i<=r;i++){
		if(a[i]<a[i-1])return 0;
	}
	if(a[l]<l||a[r]>r)return 0;
	return 1;
}
int s[20];
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	cin>>c>>T;
	while(T--){
		cin>>n>>p;
		for(int i=1;i<=n;i++)cin>>a[i],s[i]=s[i-1]+a[i];
		if(n<=16){
			memset(f,0,sizeof f);
			memset(sum,0,sizeof sum);
			memset(g,0,sizeof g);
			memset(h,0,sizeof h);
			f[0][0][0]=1;
			for(int i=0;i<=n;i++)sum[0][0][i]=1;
			for(int i=1;i<=n;i++){
				for(int j=i;j<=i*n;j++){
					for(int k=1;k<=n;k++){
						f[i][j][k]=sum[i-1][j-k][k];
						sum[i][j][k]=(sum[i][j][k-1]+f[i][j][k])%mod;
					}
				}
			}
			for(int i=1;i<=n;i++){
				for(int j=i;j<=i*n;j++){
					for(int k=1;k<=i;k++)g[i][j]+=f[i][j][k],g[i][j]%=mod;
				}
			}
			h[0][0]=1;
			for(int i=1;i<=n;i++){
				for(int j=0;j<=n*n;j++){
					if(j>=a[i])h[i][j]=h[i-1][j-a[i]];
					for(int k=1;k<=i;k++){
						for(int len=i-k+1,S=(k-1)*len;S<=n*n;S++){
							if(k==1){
								if(j-S>=0){
									h[i][j]+=h[k-1][j-S]*g[len][S-(k-1)*len]%mod;
								}
							}
							else{
								if(j-S-a[k-1]>=0){
									h[i][j]+=h[k-2][j-S-a[k-1]]*g[len][S-(k-1)*len]%mod;
								}
							}
							h[i][j]%=mod;
						}
					}
				}
			}
			int ans=0;
			for(int i=0;i<=n*n;i++){
				ans+=h[n][i]*ksm(p,i)%mod,ans%=mod;
			}
			cout<<ans<<'\n';
		}
	}
	return 0;
}
/*
0 1
1 2
0

0 1
2 2
1 2

0 1
3 1
2 1 0


0 3
1 2
0
2 2
1 2
3 1
2 1 0
*/
