#include<bits/stdc++.h>
#define int long long
#define N 5005
#define mod 1000000007
#define pii pair<int,int>
#define x first
#define y second
using namespace std;
int Id,Tc=1,n,p,a[N];
map<vector<int>,bool>mp;
void dfs(vector<int>&u){
	if(mp.count(u))return;
	mp[u]=1;
	for(int p=1;p<=n;p++){
		for(int l=1;l<=p;l++){
			for(int r=p;r<=n;r++){
				vector<int>v;
				for(int x=1;x<=n;x++){
					if(x>=l&&x<=r)v.push_back(p);
					else v.push_back(u[x-1]);
				}
				dfs(v);
			}
		}
	}
}
int res[N];
int ksm(int x,int y){
	int res=1;
	while(y){
		if(y&1)(res*=x)%=mod;
		(x*=x)%=mod;
		y>>=1;
	}
	return res;
}
void solve(int cs){
	if(!cs)return;
	cin>>n>>p;
	vector<int>t;
	map<vector<int>,bool>tmp;
	mp.swap(tmp);
	for(int i=1;i<=n;i++){
		cin>>a[i];
		t.push_back(a[i]);
	}
	dfs(t);
	for(auto it:mp){
		int st=0;
		for(auto t:it.x){
			st+=t;
//			cout<<t<<' ';
		}
		res[st]++;
//		cout<<'\n';
	}
	int ans=0;
	for(int i=0;i<=n*n;i++){
		(ans+=res[i]*ksm(p,i)%mod)%=mod;
		res[i]=0;
	}
	cout<<ans<<'\n';
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>Id;
	cin>>Tc;
	for(int cs=1;cs<=Tc;cs++){
		solve(cs);
	}
	return 0;
}
