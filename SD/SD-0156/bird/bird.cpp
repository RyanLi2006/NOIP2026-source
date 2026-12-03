#include<bits/stdc++.h>
#define int long long
using namespace std;
map<pair<int,pair<int,int> >,bool> used;
set<vector<int> > s;
vector<int> v;
int n;
void dfs(){
	s.insert(v);
	for(int l=0;l<n;l++){
		for(int r=l;r<n;r++){
			for(int x=l;x<=r;x++){
				if(used[{l,{r,x}}])continue;
				auto t=v;
				for(int i=l;i<=r;i++)v[i]=x+1;
				used[{l,{r,x}}]=1;
				dfs();
				v=t;
				used[{l,{r,x}}]=0;
			}
		}
	}
}
const int mod=1e9+7;
int qpow(int a,int b){
	int ans=1;
	while(b){
		if(b&1)ans=ans*a%mod;
		a=a*a%mod;
		b>>=1;
	}
	return ans;
}
int dp[20][20][400];
main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	int c,t;
	cin>>c>>t;
	while(t--){
		int k;
		cin>>n>>k;
		v.clear();
		s.clear();
		for(int i=1;i<=n;i++){
			int x;
			cin>>x;
			v.push_back(x);
		}
		dfs();
		int ans=0;
		for(auto v:s){
			int sum=0;
			for(auto p:v)sum+=p;
			ans+=qpow(k,sum);
			ans%=mod;
		}
		cout<<ans<<endl;
	}
}
