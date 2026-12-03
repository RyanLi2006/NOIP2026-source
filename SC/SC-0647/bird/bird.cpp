#include<bits/stdc++.h>
using namespace std;
#define int long long
#define FILE "bird"
#define JUDGE
const int mod=1e9+7;
int n,p,ans=0;
map<vector<int>,bool> mp;
int qp(int p,vector<int> a){
	int sum=0;
	for(auto k:a){
		sum+=k;
	}
	int num=1;
	while(sum){
		if(sum&1) (num*=p)%=mod;
		sum>>=1,(p*=p)%=mod;
	}
	return num;
}
void dfs(vector<int> a,int col=0,int lf=0,int rt=0){
	for(int i=lf-1; i<rt; i++){
		a[i]=col;
	}
	if(mp[a]==1) return ;
	mp[a]=1;
	(ans+=qp(p,a))%=mod;
	for(int i=1; i<=n; i++){
		for(int l=1; l<=i; l++){
			for(int r=i; r<=n; r++){
				dfs(a,i,l,r);
			}
		}
	}
}
signed main(){
	#ifdef JUDGE
	freopen(FILE ".in","r",stdin);
	freopen(FILE ".out","w",stdout);
	#endif
	int c,t;cin>>c>>t;
	while(t--){
		ans=0;
		cin>>n>>p;
		vector<int> a;
		mp.clear();
		int u;
		for(int i=1; i<=n; i++){
			cin>>u;
			a.push_back(u);
		}
		dfs(a);
		cout<<ans<<'\n';
	}
	#ifdef JUDGE
	fclose(stdin);
	fclose(stdout);
	#endif
	return 0;
}
