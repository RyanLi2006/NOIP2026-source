#include<bits/stdc++.h>
using namespace std;
#define int long long
#define N 1010
#define pr pair<int,int>
#define mk make_pair
int c,t,n,p,cnt;
const int mod=1e9+7;
int ksm(int x,int y){
	int res=1;
	while(y){
		if(y&1)res=res*x%mod;
		y>>=1;
		x=x*x%mod;
	}
	return res;
}
map<pr,int>mp;
map<int,pr>pm;
void dfs(int x){
	if(x==cnt+1){
		int i;
		for(i=)
	}
}
signed main(){
	int i;
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int i,j;
	cin>>c>>t;
	while(t--){
		cin>>n>>p;
		for(i=1;i<=n;i++)cin>>a[i];
		for(i=1;i<=n;i++)for(j=i;j<=n;j++)mp[mk(i,j)]=++cnt,pm[cnt]=mk(i,j);
	}
	return 0;
}
