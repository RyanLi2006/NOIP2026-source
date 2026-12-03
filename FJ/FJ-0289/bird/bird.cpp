#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=5005,mod=1e9+7;
int C,T;
int n,p,a[N];
int qpow(int x,int mi){
	int res=1;
	while(mi){
		if(mi&1)res=res*x%mod;
		mi>>=1;
		x=x*x%mod;
	}
	return res;
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin>>C>>T;
	while(T--){
		int n,p;
		cin>>n>>p;
		int f=0,sum=0;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			sum+=a[i];
			if(!a[i])f=1;
		}
		if(p==1){
			cout<<qpow(n,n)+f<<"\n";
			return 0;
		}
		int ans=0;
		
		int r1=qpow(p,n),r2=qpow(p,n*n-n+1);
	//	cout<<r1<<' '<<r2<<"!\n";
		ans=((r2*r1%mod)-r1)*qpow(p-1,mod-2)%mod;
		if(f)ans=(ans+qpow(p,sum))%mod;
		cout<<ans<<"\n";
	}
	return 0;
}
