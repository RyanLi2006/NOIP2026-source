#include<bits/stdc++.h>

using namespace std;

const long long mod=1e9+7;
long long c,T,n,p,ans,A[5005],Pow[5005];
map<vector<int>,int>Map;
void calc(vector<int>t) {
	int sum=0;
	for(auto i:t) sum+=i;
	ans=(ans+Pow[sum])%mod;
}
void dfs(vector<int>t) {
	if(Map[t]) return;
	Map[t]=1,calc(t);
	for(int i=1;i<=n;i++) for(int j=i;j<=n;j++) for(int k=i;k<=j;k++) {
		vector<int>Next=t;
		for(int l=i;l<=j;l++) Next[l-1]=k;
		dfs(Next);
	}
}
int main() {
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	cin>>c>>T;
	while(T--) {
		cin>>n>>p,Pow[0]=1,ans=0,Map.clear();
		for(int i=1;i<=n*n;i++) Pow[i]=Pow[i-1]*p%mod;
		vector<int>t;
		for(int i=1;i<=n;i++) cin>>A[i],t.push_back(A[i]);
		dfs(t);
		cout<<ans<<"\n";
	}
	return 0;
}