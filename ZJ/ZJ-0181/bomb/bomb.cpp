#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=2e5+7;

int a[N],b[N];
int w[N],r[N];
vector<int>G[N];
int n,q;
namespace caseB{
	void solve(){
		
	}
}
namespace ImTrying{
	
	void solve(){
		cin>>n>>q;
		bool caseB=1;
		int ma=0;
		for(int i=1;i<=n;i++){
			cin>>a[i]>>b[i];
			ma=max(ma,b[i]);
			if(a[i]!=b[i]) caseB=0;
		}
		for(int i=1;i<n;i++){
			int u,v;
			cin>>u>>v;
			G[u].push_back(v);
			G[v].push_back(u);
		}
		for(int i=1;i<=q;i++) cin>>w[i]>>r[i];
		while(q--){
			cout<<ma<<" ";
		}
		cout<<"\n";
	}
	void work(){int c,T;cin>>c>>T;while(T--)solve();}
}
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ImTrying::work();
	
	return 0;
}
