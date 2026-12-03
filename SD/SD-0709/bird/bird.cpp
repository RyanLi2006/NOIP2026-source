#include<bits/stdc++.h>
using namespace std;
#define int long long
#define endl "\n"

const int N=5e3+5,M=3005,inf=1e18,mod=1e9+7;

int ksm(int a,int b){
	int res=1;
	while(b){
		if(b&1) res=res*a%mod;
		a=a*a%mod;
		b>>=1;
	}return res;
}

int n,p,a[N],C[N][N];

void solve(){
	int ans=0;
	cin>>n>>p;
	for(int i=1;i<=n;i++){
		C[i][0]=C[i][i]=1;
		for(int j=1;j<i;j++) C[i][j]=(C[i-1][j]+C[i-1][j-1])%mod;
	}
	for(int i=1;i<=n;i++) cin>>a[i];
	for(int i=n;i<=n*n;i++){
		int x=C[i-1][n-1];
		ans=(ans+ksm(p,i)*x%mod)%mod;
	}cout<<ans<<endl;
	return ;
}

signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	int cid,_T; cin>>cid>>_T;
	while(_T--) solve();
	return 0;
}
/*
g++ -std=c++14 -O2 -Wall -Wextra -static -Wl,--stack=536870912
*/
