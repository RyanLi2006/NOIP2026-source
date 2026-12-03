#include<bits/stdc++.h>
using namespace std;
#define int long long
const int mod=1e9+7;
int c,t;
int n,p;
int a[5010];
int fac[5010],invfac[5010];
int qpow(int a,int e=mod-2){
	int res=1;
	while(e){
		if(e&1)res=res*a%mod;
		a=a*a%mod;
		e>>=1; 
	}
	return res;
}
int f[5010]; 
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	cin>>c>>t;
	fac[0]=1;
	for(int i=1;i<=5000;i++)fac[i]=fac[i-1]*i%mod;
	invfac[5000]=qpow(fac[5000]);
	for(int i=4999;i>=0;i--)invfac[i]=invfac[i+1]*i%mod;
	while(t--){
		cin>>n>>p;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
//		if(c==3){
//			f[1]=p;
//			for()
//		}
//		else{
			cout<<p*fac[n-1]<<"\n";
//		}
	}
	return 0;
}

