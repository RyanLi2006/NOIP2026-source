#include<bits/stdc++.h>
using namespace std;
const int N=5010;
const long long mod=1e9+7;
int a[N],n,p;
set<vector<int> >S;
void dfs(vector<int>now) {
	for(int i=1;i<=n;i++) {
		for(int l=1;l<=i;l++)
		for(int r=i;r<=n;r++) {
			vector<int>change=now;
			for(int j=l-1;j<=r-1;j++)change[j]=i;
			if(S.find(change)==S.end()) {
				S.insert(change);
				dfs(change);
			}
		}
	}
}
long long Pow(long long a,int b) {
	if(b==0)return 1LL;
	long long res=Pow(a,b/2);
	res=res*res%mod;
	if(b%2==1)res=res*a%mod;
	return res;
}
int main() {
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--) {
		cin>>n>>p;
		for(int i=1;i<=n;i++)cin>>a[i];
		S.clear();
		vector<int>now;
		for(int i=1;i<=n;i++)now.push_back(a[i]);
		S.insert(now);
		dfs(now);
		long long ans=0;
		for(auto i:S) {
			int sum=0;
			for(int v:i)sum+=v;
			ans=(ans+Pow(p,sum))%mod;
		}
		cout<<ans<<'\n';
	}
}
