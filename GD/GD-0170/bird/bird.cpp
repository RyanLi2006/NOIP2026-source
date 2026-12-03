#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e3+5,mod=1e9+7;
int C,T,n,p,a[N],ans,tmp[N];
vector<int>sta(N);
map<vector<int>,int>mp;
int ksm(int x,int y){
	x%=mod;int r=1;
	while(y){
		if(y&1)r=r*x%mod;
		y>>=1;
		x=x*x%mod;
	}
	return r;
}
void dfs(int id,int lst){
	if(id==n+1){
		int now=0;
		for(int i=1;i<=n;i++){
			tmp[i]=sta[i];
			sta[i]=(sta[i]?sta[i]:a[i]);
			now+=sta[i];
		}
		if(mp.find(sta)!=mp.end()){
			for(int i=1;i<=n;i++)sta[i]=tmp[i];
			return;
		}
		mp[sta]=1;
		ans=(ans+ksm(p,now))%mod;
		for(int i=1;i<=n;i++)sta[i]=tmp[i];
		return;
	}
	sta[id]=a[id];
	if(lst==0)dfs(id+1,lst);
	for(int i=max(lst,1LL);i<=n;i++){
		sta[id]=i;
		dfs(id+1,(i>id?i:0));
	}
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>C>>T;
	while(T--){
		sta.clear();mp.clear();ans=0;
		cin>>n>>p;
		sta.push_back(1);
		for(int i=1;i<=n;i++){
			cin>>a[i];
			sta.push_back(0);
		}
		dfs(1,0);
		cout<<ans<<'\n';
	}
}
