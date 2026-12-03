#include<bits/stdc++.h>
#define int long long
using namespace std;
const int mod=998244353,N=5005;
int c,T,n,p,a[N],ans,cnt;
map<vector<int>,bool> mp;
int qpow(int x,int p){
	int res=1;
	while(p){
		if(p&1) res=res*x%mod;
		x=x*x%mod;
		p>>=1;
	}
	return res;
}
void dfs(int x,vector<int> e){
//	cout<<"ok ";
//	for(auto i:e) cout<<i;
//	cout<<'\n';
	if(x>cnt) return;
	for(int i=1;i<=n;i++){
//		cout<<"i="<<i<<"\n";
		vector<int> g;
		g.clear();
		for(int j:e)
			g.push_back(j);
		for(int l=1;l<=i;l++){
			for(int r=i;r<=n;r++){
				for(int k=l;k<=r;k++)
					g[k-1]=i;
			}
		}
//		cout<<"oh ";
//		for(auto j:g) cout<<j;
//			cout<<'\n';
		if(mp[g]==0){
			mp[g]=1;
			dfs(x+1,g);
		}
		
	}
}
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>T;
	while(T--){
		mp.clear();
		cin>>n>>p;
		vector<int> tmp;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			tmp.push_back(a[i]);
		}
		mp[tmp]=1;
		cnt=qpow(n,n);
		dfs(1,tmp);
		int sum=0;
		ans=0;
		for(auto i:mp){
			tmp=i.first;
			sum=0;
			for(auto j:tmp){
				sum+=j;
			}
			ans=(ans+qpow(p,sum))%mod;
		}
		cout<<ans<<'\n';
		if(p==1){
			cout<<qpow(n,n)<<'\n';
		}
	}
	return 0;
}