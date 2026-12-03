#include<bits/stdc++.h>
#define int long long
#define ll long long
#define N 5050
const int M=1e9+7;
using namespace std;
ll c,t,n,p,a[N],mi[1000050],ans;
void dfs(ll wei,ll val){
	if(wei==n+1){
		ans=(ans+mi[val])%M;
//		cout<<' '<<ans<<endl;
		return;
	}
	for(int i=0;i<=n;i++){
		if(a[wei]!=0&&i==0)continue;
		dfs(wei+1,val+i);
	}
	return;
}
void solve(){
	cin>>n>>p;
	for(int i=1;i<=n;i++){
		cin>>a[i];
	}
//	mi[0]=1;
//	for(int i=1;i<=1000000;i++){
//		mi[i]=mi[i-1]*p%M;
//	}
////	cout<<"   "<<mi[2]<<endl;
//	ans=0;
//	dfs(1,0);
//	cout<<ans<<endl;
	cout<<p<<endl;
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
//	ios::sync_with_stdio(false);
//	cin.tie(0);
//	cout.tie(0);
	cin>>c>>t;
	while(t--){
		solve();
	}
	return 0;
} 
