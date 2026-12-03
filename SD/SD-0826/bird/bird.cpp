#include<bits/stdc++.h>
using namespace std;
#define int long long
const int mod=1e9+7;
int c,t,n,p,a[5555],f[5555][5555],pp[5001*5000];
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>p;
		pp[0]=1;
		for(int i=1;i<=n*n;i++) pp[i]=pp[i-1]*p%mod;
		for(int i=1;i<=n;i++) for(int j=i;j<=n;j++) f[i][j]=0;
		for(int i=1;i<=n;i++) cin>>a[i],f[i][i]=(a[i]==i?pp[i]:(pp[i]+pp[a[i]])%mod);
		for(int len=2;len<=n;len++){
			for(int l=1;l<=n-len+1;l++){
				int r=l+len-1;
				for(int k=l+1;k<=r;k++){
					f[l][r]=(f[l][r]+f[k][r]*pp[l*(k-l)]%mod)%mod;
					if(l!=k-1) f[l][r]=(f[l][r]+f[k][r]*pp[(k-1)*(k-l)]%mod)%mod;
				}
				for(int k=l;k<=r-1;k++){
					f[l][r]=(f[l][r]+f[l][k]*pp[r*(r-k)]%mod)%mod;
					if(r!=k+1) f[l][r]=(f[l][r]+f[l][k]*pp[(k+1)*(r-k)]%mod)%mod;
				}
				if(len==2) f[l][r]=(f[l][r]-max(1LL,f[l+1][r-1])*pp[a[l]+a[r]]%mod+mod)%mod;
				if(a[l]!=r) f[l][r]=(f[l][r]+pp[r*len])%mod;
				if(a[r]!=l) f[l][r]=(f[l][r]+pp[l*len])%mod;
			}
		}
		cout<<f[1][n]<<'\n';
	}
	
	
	return 0;
}
/*
³æÐè
ÔÆÁ¦
°×É×
³æÇÒ
The Çù is AKed. 
big#Surprise@26
*/
