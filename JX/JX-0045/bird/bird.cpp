#include<bits/stdc++.h>
#define int long long
#define pii pair<int,int>
using namespace std;
const int N=5e3+10,M=3e7+10,mod=1e9+7;
int fac[M];
int qpow(int a,int b,int m){
	int res=1;
	while(b){
		if(b&1)res=res*a%m;
		a=a*a%m;
		b>>=1;
	}
	return res;
}
int inv(int a,int m){
	return qpow(a,m-2,m);
}
int iv[M];
int C(int n,int m){
	if(!iv[n-m])iv[n-m]=inv(fac[n-m],mod);
	if(!iv[m])iv[m]=inv(fac[m],mod);
	return fac[n]*iv[n-m]%mod*iv[m]%mod;
}
int a[N];
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin.tie(0);
	cout.tie(0);
	int c,T;
	cin>>c>>T;
	fac[0]=1;
	for(int i=1;i<=N*N;i++)
		fac[i]=fac[i-1]*i%mod;
	while(T--){
		int n,p,ans=0;
		cin>>n>>p;
		for(int i=1;i<=n;i++)
			cin>>a[i];
		for(int i=n;i<=n*n;i++)
			ans=(ans+C(i+n-1,n-1))%mod;
		cout<<ans<<endl;
	}
	return 0;
}