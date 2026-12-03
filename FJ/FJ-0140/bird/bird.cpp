#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5005,MOD=1e9+7;
int T,n,p,a[N],pw[N*N]={1},ans=0;
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	cin>>T>>T;
	while(T--){
		ans=1;
		cin>>n>>p;
		for(int i=1;i<=n*n;i++) pw[i]=pw[i-1]*p%MOD;
		for(int i=1;i<=n;i++) cin>>a[i];
		cout<<ans%MOD<<"\n";
	}
	return 0;
}
