#include<bits/stdc++.h>
#define int long long
using namespace std;
const int mod=1e9+7;
int C,T;
int a[85];
namespace solve1{
	unordered_map<int,bool>mp;
	int pw[50],a[50],ans,n,p;
	inline void dfs(){
		int now=0;
		for(int i=1;i<=n;i++) now=now*131+a[i];
		if(!mp[now]){
			int sum=0;
			for(int i=1;i<=n;i++) sum+=a[i];
			ans=(ans+pw[sum])%mod;
			mp[now]=true;
		}else return ;
		for(int i=1;i<=n;i++){
			for(int l=1;l<=i;l++){
				int b[7]={};
				for(int r=l;r<=n;r++) b[r]=a[r];
				for(int r=l;r<=i;r++) a[r]=i;
				for(int r=i;r<=n;r++){
					a[r]=i;
					dfs();
				}
				for(int r=l;r<=n;r++) a[r]=b[r];
			}
		}
		return ;
	}
	inline void work(){
		cin>>n>>p;
		ans=0;
		pw[0]=1;
		for(int i=1;i<=n*n;i++) pw[i]=pw[i-1]*p%mod;
		for(int i=1;i<=n;i++) cin>>a[i];
		dfs();
		cout<<ans<<'\n';
		return ;
	}
}
signed main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>C>>T;
	while(T--){
		if(C<=2) solve1::work();
	//	else if(C==3) solve2::work();
	//	else if(C==4||C==5) solve3::work();
	}
	return 0;
}
