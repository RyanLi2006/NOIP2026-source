#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N = 5005,M = 1e9+7;
int n,p,a[N],ans;
set<int> st;
map<int,int> mp;

int qp(int x,int y){
	int r = 1;
	while(y){
		if(y&1) r = r*x%M;
		y>>=1ll;
		x = x*x%M;
	}
	return r;
}
int hsh(vector<int> &v){
	int r = 0;
	for(auto x:v) r = r*10+x;
	return r;
}
void dfs(int d,int mxd,vector<int>& v){
	int h = hsh(v);
	if(st.find(h)==st.end()){
		st.insert(h);
		mp[h] = d;
		int s = 0;
		for(auto x:v) s+=x;
		(ans += qp(p,s))%=M;
	}
	else{
		int o = mp[h];
		if(o<d) return;
		else if(o>d) mp[h] = d;
	}
	if(d>mxd) return;
	vector<int> v2;
	for(auto x:v) v2.push_back(x);
	for(int i=1;i<=n;i++){
		for(int l=1;l<=i;l++){
			for(int r=i;r<=n;r++){
				for(int j=l-1;j<=r-1;j++) v2[j] = i;
				dfs(d+1,mxd,v2);
				for(int j=l-1;j<=r-1;j++) v2[j] = v[j];
			}
		}
	}
}
void solve(){
	ans = 0;
	cin>>n>>p;
	for(int i=1;i<=n;i++) cin>>a[i];
	vector<int> v;
	for(int i=1;i<=n;i++) v.push_back(a[i]);
	for(int i=1;i<=n;i++) dfs(1,i,v);
	cout<<ans<<"\n";
}
signed main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--) solve();
	return 0;
}
