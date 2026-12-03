#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e3+5;
const int p=1e9+7;
void add(int &x,int y){
	x=(x+y)%p;
	if(x<0) x+=p;
}
int qp(int x,int y){
	int res=1;
	while(y){
		if(y&1) res=res*x%p;
		x=x*x%p;
		y>>=1;
	}
	return res;
}
namespace case1{
	int n,k,ans;
	vector<int> a;
	map<vector<int>,bool> mp;
	void cl(){
		mp={};
		a={};
		ans=0;
	}
	void dfs(vector<int> s){
		if(mp[s]) return;
/*		for(int j:s){
			cerr<<j<<" ";
		}
		cerr<<"\n";*/
		mp[s]=1;
//		if(i>n) return;
		for(int i=1;i<=n;i++){
			for(int l=1;l<=i;l++){
				for(int r=i;r<=n;r++){
					vector<int> v=s;
					for(int j=l;j<=r;j++){
						v[j]=i;
					}
					dfs(v);
				}
			}
		}
	}
	void solve(){
		cin>>n>>k;
		a.resize(n+1);
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		dfs(a);
		for(auto [v,_]:mp){
			int sum=0;
			for(int i=1;i<=n;i++){
				sum+=v[i];
				cerr<<v[i]<<" ";
			}
			cerr<<"\n";
			add(ans,qp(k,sum));
		}
		cout<<ans<<"\n";
		cl();
	}
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0);
	int cs,ct;
	cin>>cs>>ct;
	while(ct--){
		if(cs<=2) case1::solve();
	}
}
