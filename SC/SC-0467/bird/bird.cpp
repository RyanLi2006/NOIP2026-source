#include<bits/stdc++.h>
using namespace std;
#define int long long

const int N=1e5+5,mod=1e9+7;
map<vector<int>,int> mp;
int n,p,a[N];
vector<int> vec;

void dfs(vector<int> vec){
	if(mp[vec]) return;
	mp[vec]=1;
	for(int l=1;l<=n;l++) for(int r=l;r<=n;r++) for(int x=l;x<=r;x++){
		vector<int> v=vec;
		for(int k=l;k<=r;k++) v[k]=x;
		dfs(v);
	}
}

void solve(){
	cin>>n>>p;
	for(int i=1;i<=n;i++) cin>>a[i];
	mp.clear();
	vec.clear();
	vec.push_back(0);
	for(int i=1;i<=n;i++) vec.push_back(a[i]);
	dfs(vec);
	int r=0;
	for(pair<vector<int>,int> i:mp){
		int res=1,sum=0;
		for(int j=1;j<=n;j++) sum+=i.first[j];
		for(int j=1;j<=sum;j++) (res*=p)%=mod; 
		(r+=res)%=mod;
	}
	cout<<r<<endl;
}

signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0);
	int _,T;cin>>_>>T;while(T--) solve();
	return 0;
}