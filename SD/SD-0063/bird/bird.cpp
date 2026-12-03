#include<bits/stdc++.h>
#define int long long
#define pb push_back
using namespace std;
const int p=1e9+7;
int pw(int a,int b){
	int s=a,as=1;
	while(b){
		if(b&1) as=(as*s)%p;
		s=(s*s)%p;
		b>>=1;
	}
	return as;
}
int n,s,ans;
map<vector<int>,bool>mp;
vector<int>v;
void dfs(vector<int>x){
	mp[x]=1;
	int sum=0;
	for(auto&y:x) sum+=y;
	ans+=pw(s,sum);
	if(ans>=p) ans-=p;
	for(int i=1;i<=n;i++){
		for(int l=1;l<=i;l++){
			for(int r=i;r<=n;r++){
				vector<int>u=x;
				for(int j=l-1;j<r;j++) u[j]=i;
				if(!mp[u]) dfs(u);
			}
		}
	}
}
void solve(){
	mp.clear();
	v.clear();
	ans=0;
	cin>>n>>s;
	for(int i=1;i<=n;i++){
		int x;
		cin>>x;
		v.pb(x);
	}
	dfs(v);
	cout<<ans<<'\n';
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	int c,T;
	cin>>c>>T;
	while(T--) solve();
	return 0;
}
