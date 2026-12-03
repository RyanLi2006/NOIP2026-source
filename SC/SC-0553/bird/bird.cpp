#include<bits/stdc++.h>
#define int long long
using namespace std;
const int mod=1e9+7;
int cc,t,n,p,ans,a[5006],c[5006],b[5006];
map<vector<int>,int> mp;
vector<int> w;
int ksm(int a,int b){
	int ans=1;
	while(b){
		if(b&1) ans=ans*a%mod;
		a=a*a%mod,b>>=1;
	}
	return ans;
}
void dfs(vector<int> x){
	if(mp[x]) return;
	mp[x]=1;
	int d=0;
	vector<int> y=x; 
	for(int i:x) d+=i;
	ans+=ksm(p,d),ans%=mod;
	for(int i=1;i<=n;i++){
		//if(!b[i])
			//b[i]=1;
			for(int j=1;j<=i;j++)
				for(int k=i;k<=n;k++){
					for(int u=j;u<=k;u++) y[u-1]=i;
					dfs(y);
					for(int u=j;u<=k;u++) y[u-1]=x[u-1];
				}
			//b[i]=0;
		}
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>cc>>t;
	while(t--){
		w.clear(),mp.clear();
		cin>>n>>p,ans=0;
		for(int i=1;i<=n;i++) cin>>a[i],w.push_back(a[i]);
		dfs(w),cout<<ans<<'\n';
	}
	return 0;
}