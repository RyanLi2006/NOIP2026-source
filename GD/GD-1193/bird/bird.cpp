#include<bits/stdc++.h>
#define int long long
using namespace std;
const int MOD=1e9+7;
int n,p,a[5005];
int fpow(int a,int b){
	int res=1;
	while(b){
		if(b&1)	res=(res*a)%MOD;
		a=(a*a)%MOD;
		b>>=1;
	}
	return res;
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--){
		cin>>n>>p;
		int zero=0;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			if(a[i]==0)	zero++;
		}
		cout<<(fpow(n-zero,n)*fpow(zero,n+1))%MOD<<"\n";
	}
	return 0; 
}
