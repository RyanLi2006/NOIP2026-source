#include<bits/stdc++.h>
using namespace std;
#define int long long
const int mod=1e9+7;
int C,T,n,P,ans,a[10];
bool vis[100];
unordered_map<int,bool> mp;
inline int qpow(int x,int y){
	int res=1;
	while(y){
		if(y&1)res=res*x%mod;
		x=x*x%mod;
		y>>=1; 
	}
	return res;
}
inline void check(){
	int res=0;
	for(int i=1;i<=n;i++)res=res*10+a[i];
	if(mp[res])return;
	mp[res]=true;
	int sum=0;
	for(int i=1;i<=n;i++)sum+=a[i];
	ans=(ans+qpow(P,sum))%mod;
}
void dfs(int x){
	check();
	if(x>n*(n+1)/2)return;
	for(int i=1;i<=n;i++){
		for(int j=i;j<=n;j++){
			if(vis[(i-1)*n+j])continue;
			vis[(i-1)*n+j]=true;
			int tmp[j-i];
			for(int k=i;k<=j;k++)tmp[k-i]=a[k];
			for(int k=i;k<=j;k++){
				for(int p=i;p<=j;p++)a[p]=k;
				dfs(x+1);
				for(int p=i;p<=j;p++)a[p]=tmp[p-i];
			}
			vis[(i-1)*n+j]=false;
		}
	}
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cin>>C>>T;
	while(T--){
		cin>>n>>P;
		for(int i=1;i<=n;i++)cin>>a[i];
		ans=0,mp.clear();
		dfs(1);
		cout<<ans<<"\n";
	}
	return 0;
}
