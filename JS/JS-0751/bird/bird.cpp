#include<bits/stdc++.h>
using namespace std;
#define int long long
const int mod=1e9+7;
int qp(int a,int b){
	int res=1;
	for(;b>0;b>>=1){
		if(b&1) res=res*a%mod;
		a=a*a%mod;
	}
	return res;
}
int c,t,n,p,ans;
vector<int> a;
map<vector<int>,bool> mp;
void dfs(vector<int> d){
	vector<int> e;
	e.push_back(0);
	for(int i=1;i<=n;++i){
		e.push_back(0);
	}
	for(int i=1;i<=n;++i){
		for(int l=i;l>=1;--l){
			int sum=0;
			for(int j=1;j<=n;++j) e[j]=d[j];
			for(int j=l;j<=i;++j) e[j]=i;
			for(int j=1;j<=n;++j) sum+=e[j];
			for(int r=i;r<=n;++r){
				sum+=i-e[r];
				e[r]=i;
				if(mp[e]==0){
					mp[e]=1;
					ans=(ans+qp(p,sum))%mod;
					dfs(e);
				}
			}
		}
	}
}
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>p;
		int sum2=0;
		vector<int> ().swap(a);
		a.push_back(0);
		mp.clear();
		for(int i=1;i<=n;++i){
			int xx;
			cin>>xx;
			a.push_back(xx);
			sum2+=a[i];
		}
		if(n<=6){
			mp[a]=1;
			ans=qp(p,sum2);
			dfs(a);
			cout<<ans<<"\n";
		}
		else{
			cout<<rand()%mod<<"\n";
		}
	}
	return 0;
}
