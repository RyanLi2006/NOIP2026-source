#include<bits/stdc++.h>
using namespace std;
using ll=long long;
const int MOD=1e9+7;
ll c,t,n,p,ans,sum;
set<vector<int>> s;
queue<pair<int,vector<int>>> q;
ll qp(ll x,ll y){
	if(y==0) return 1;
	if(y==1) return x;
	ll res=qp(x*x%MOD,y/2);
	if(y&1) res*=x;
	return res%MOD;
}
void dfs(int d,vector<int> a){
	s.insert(a);
	if(d>n) return;
	for(int l=0;l<n;l++){
		for(int x=l;x<n;x++){
			for(int r=x;r<n;r++){
				vector<int> b=a;
				for(int i=l;i<=r;i++) b[i]=x+1;
				dfs(d+1,b);
			}
		}
	}
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin>>c>>t;
	while(t--){
		ans=0;
		cin>>n>>p;
		vector<int> a(n);
		for(int i=0;i<n;i++) cin>>a[i];
		s.clear();
		dfs(1,a);
		for(auto b:s){
			sum=0;
			for(int i=0;i<n;i++) sum+=b[i];
			ans=(ans+qp(p,sum))%MOD;
		}
		cout<<ans;
		if(t) cout<<'\n';
	}
	return 0;
}
