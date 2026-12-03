#include<bits/stdc++.h>
#define int long long
#define pii pair<int,int>
using  namespace std;
const int N=2e5+10;
const int inf=1e18;
const int mod=1e9+7;
int c,t,n,p;
int a[N];
int qpow(int a,int b){
	int res=1;
	while(b){
		if(b&1) res=res*a%mod;
		a=a*a;
		b>>=1;
		a%=mod;
	}
	return res;
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>n>>p;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		int ans=qpow(n,3);
		cout<<ans<<'\n';
		
	}



	return 0;
}

