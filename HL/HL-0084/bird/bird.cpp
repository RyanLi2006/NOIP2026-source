#include<bits/stdc++.h>
#define int long long 
using namespace std;
const int N=1e4+5;
int c,t,mod=1e9+7,a[N];
inline int ksm(int a,int b){
	int sum=1;
	while(b){
		if(b&1){
			sum*=a; sum%=mod;
		}
		a*=a; a%=mod;
	}
	return sum;
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	cin>>c>>t;
	while(t--){
		int n,p; cin>>n>>p;
		for(int i=1;i<=n;i++) cin>>a[i];
		if(a[1]==0){
			cout<<1<<'\n';
			continue;
		}
		if(p==1){
			cout<<ksm(2,n+1)<<'\n';
			continue;
		}
		cout<<ksm(p,n+1)<<'\n';
	}
	return 0; 
}
//我对DP一窍不通……好难受啊…… 
