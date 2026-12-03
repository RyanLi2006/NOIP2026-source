#include<bits/stdc++.h>
#define int long long
using namespace std;
void dfs(vector<pair<int,int>> &s,int u,int now,vector<int> &res){
	if(u==(int)s.size()){
		res.push_back(now);
		return;
	}
	auto [val,cnt]=s[u];
	int prod=1;
	for(int i=0;i<=cnt;i++){
		dfs(s,u+1,now*prod,res);
		if(i!=cnt) prod*=val;
	}
}
void get_fac(int x,vector<int> &res){
	vector<pair<int,int>> s;
	for(int i=2;i*i<=x;i++){
		if(x%i==0){
			int cnt=0;
			while(x%i==0){
				x/=i;
				cnt++;
			}
			s.push_back({i,cnt});
		}
	}
	if(x>1){
		s.push_back({x,1});
	}
	dfs(s,0,1,res);
}
int a,b,d,ans=2e18;
void cl(){
	ans=2e18;
}
void sol(){
	cin>>a>>b;
	if(a>b) swap(a,b);
	d=b-a;
	vector<int> facs;
	get_fac(d,facs);
	for(int k:facs){
		int ta=((a+k-1)/k)*k;
		int res=ta*(ta+d)/__gcd(ta,ta+d);
//		cerr<<k<<" "<<ta<<" "<<res<<"\n";
		ans=min(ans,res);
	}
	cout<<ans<<"\n";
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0);
	int cs,ct;
	cin>>cs>>ct;
	while(ct--){
		sol();
		cl();
	}
}
