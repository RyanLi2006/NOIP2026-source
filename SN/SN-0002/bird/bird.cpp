#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5010,mod=1e9+7;
int a[N],f[N][N][4],mul[N],ny[N],sum[N];//00 1 2 3
int ksm(int a,int b){
	int ret=1;
	while(b){
		if(b&1)ret=ret*a%mod;
		b>>=1;
		a=a*a%mod;
	}
	return ret;
} 
void solve(){
	int n,p;
	cin>>n>>p;
	mul[0]=ny[0]=1;
	for(int i=1;i<=n;i++)cin>>a[i],mul[i]=mul[i-1]*p%mod,ny[i]=ksm(mul[i],mod-2);
	sum[0]=1;
	for(int i=1;i<=n;i++)sum[i]=sum[i-1]+mul[i];
	for(int i=1;i<=n;i++){
		int ret=0;
		if(a[i]!=i)ret=mul[a[i]];
		f[i][i][0]=(sum[n]+ret)%mod;
		f[i][i][1]=(sum[n]-sum[i-1]+ret)%mod;
		f[i][i][2]=(sum[i]+ret)%mod;
		f[i][i][3]=(mul[i]+ret)%mod;
	}
	for(int len=1;len<n;len++){
		for(int l=1;l<n;l++){
			int r=l+len;
			if(r>n)break;
			for(int j=0;j<4;j++)f[l][r][j]=0;
			for(int k=l;k<=r;k++){
				if(k!=l){
					for(int j=0;j<4;j++){
						int r1=0,r2=0;
						if(k+1>r)r2=1;
						r1=(r1+f[l][k-1][3])%mod;
						if((j&1)==0)r1=(r1+f[l][k-1][1])%mod;
						r2=(r2+f[k+1][r][j])%mod;
						if(j!=3)r2=(r2+f[k+1][r][3])%mod;
						if(!j)r2=(r2+f[k+1][r][1]+f[k+1][r][2])%mod;
						f[l][r][j]=(f[l][r][j]+r1*r2)%mod;
					}
				}
				if(k!=r){
					for(int j=0;j<4;j++){
						int r1=0,r2=0;
						if(k+1>r)r2=1;
						r1=(r1+f[k+1][r][3])%mod;
						if((j&1)==0)r1=(r1+f[k+1][r][1])%mod;
						r2=(r2+f[l][k-1][j])%mod;
						if(j!=3)r2=(r2+f[l][k-1][3])%mod;
						if(!j)r2=(r2+f[l][k-1][1]+f[l][k-1][2])%mod;
						f[l][r][j]=(f[l][r][j]+r1*r2)%mod;
					}
				}
			}
		}
	}
	cout<<(f[1][n][0]+mod)%mod<<"\n";
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	int c,t;
	cin>>c>>t;
	while(t--)solve();
	return 0;
}
