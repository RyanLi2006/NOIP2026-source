#include <bits/stdc++.h>
#define int long long 
using namespace std;
int c,t;
int n,p;
int a[5005];
const int mod=1e9+7;
int ans=0;
unordered_map<int,bool> mp;
int qpow(int x,int y){
	int pans=1;
	while(y!=0){
		if(y&1){
			pans=pans*x%mod;
		}
		x=x*x%mod;
		y/=2;
	}
	return pans;
}
void dfs(int gs){
	if(gs<=n+1){
//		for(int i=1;i<=n;i++){
//			cout<<a[i]<<" ";
//		}
//		cout<<'\n';
		int sum=0,ksum=0;
		for(int i=1;i<=n;i++){
			sum+=a[i];
			ksum=ksum*11+a[i];
		}
		if(mp[ksum]==0){
//			for(int i=1;i<=n;i++){
//				cout<<a[i]<<" ";
//			}
//			cout<<'\n';
			mp[ksum]=1;
			ans=(ans+qpow(p,sum)%mod)%mod;
		}
	}
	if(gs==n+1){
		return ;
	}
	int jl[8];
	for(int i=1;i<=n;i++){
		jl[i]=a[i];
	}
	for(int i=1;i<=n;i++){
		for(int j=1;j<=i;j++){
			for(int k=i;k<=n;k++){
				for(int t=j;t<=k;t++){
					a[t]=i;
				}
				dfs(gs+1);
				for(int t=j;t<=k;t++){
					a[t]=jl[t];
				}
			}
		}
	}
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
		ans=0;
//		cout<<"begining:"<<ans<<'\n';
		dfs(1);
		cout<<ans<<'\n';
	}
	return 0;
}
/*
0 1
4 475542779
1 4 3 4
*/
