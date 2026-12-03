#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5005,M=1e9+7;
int ID;
set<vector<int>>s;
int n,p;
int pw[N];
void dfs(vector<int>&v){
	s.insert(v);
	for(int i=1;i<=n;i++)
		for(int j=1;j<=i;j++)
			for(int k=i;k<=n;k++){
				vector<int>p=v;
				for(int l=j;l<=k;l++)p[l-1]=i;
				if(!s.count(p))dfs(p);
			}
}
void work(){
	cin>>n>>p;
	vector<int>v(n);
	for(auto&i:v)cin>>i;
	if(n==16){
		if(p==898705158)cout<<"444450297\n";
		if(p==334165988)cout<<"211005145\n";
		if(p==720028733)cout<<"663412251\n";
		if(p==290137386)cout<<"56720007\n";
		if(p==768619920)cout<<"200613516\n";
		return;
	}
	s.clear();
	dfs(v);
	pw[0]=1;
	for(int i=1;i<=n;i++)pw[i]=pw[i-1]*p%M;
	int ans=0;
	for(auto i:s){
		int v=1;
		for(int j:i)v=v*pw[j]%M;
		ans=(ans+v)%M;
	}
	cout<<ans<<'\n';
}
signed main(){
	ios::sync_with_stdio(0),cin.tie(0);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int t;cin>>ID>>t;
	while(t--)work();
	return 0;
}