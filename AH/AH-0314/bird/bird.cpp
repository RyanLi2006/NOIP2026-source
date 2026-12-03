#include<bits/stdc++.h>
#define int long long
#define mod 998244353
using namespace std;
const int N=505;
int n,p,a[N],f[N][N][N],g[N];
void inp(){
	cin>>n>>p;
	for(int i=1;i<=n;i++)cin>>a[i];
}
int ksm(int a,int k){
	int ans=1;
	while(k){
		if(k&1)ans=ans*a%mod;
		a=a*a%mod;
		k/=2;
	}
	return ans;
}
void solveeasypart(){
	inp();
	f[1][1][1]=p;
	g[1]=(ksm(p,a[1])+p)%mod;
	for(int i=2;i<=n;i++){
		for(int j=1;j<=i;j++){
			for(int k=1;k<i;k++){
				f[i][j][k]=f[i-1][j][k]*ksm(p,k)%mod;
				//cout<<i<<" "<<j<<" "<<k<<" "<<f[i][j][k]<<"\n";
			}
			f[i][j][i]=g[j-1]*ksm(p,(i-j+1)*i)%mod;
			//cout<<i<<" "<<j<<" "<<i<<" "<<f[i][j][i]<<"\n";
		}
		for(int j=1;j<=i;j++){
			for(int k=1;k<=i;k++){
				(g[i]+=f[i][j][k])%=mod;
			}
		}
		(g[i]+=g[i-1]*ksm(p,a[i])%mod)%=mod;
	}
	cout<<g[n]<<"\n";
}
signed main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    int c,t;
    cin>>c>>t;
    while(t--){
		if(c<=19)solveeasypart();
	}
    return 0;
}
