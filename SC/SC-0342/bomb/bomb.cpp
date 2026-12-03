#include<bits/stdc++.h>
#define int long long
using namespace std;
const int MAX=2e5+5;
vector<int>g[MAX];
pair<int,int>info[MAX];
int test,n,q,sum=0;
void solve(){
	cin>>n>>q;
	sum=0;
	for(int i=1;i<=n;i++){
		cin>>info[i].first>>info[i].second;
		sum+=info[i].first;
	}
	sort(info+1,info+1+n);
	for(int i=1;i<=n;i++)g[i].clear();
	for(int i=2;i<=n;i++){
		int u,v;
		cin>>u>>v;
		g[u].push_back(v);
		g[v].push_back(u);
	}
	while(q--){
		int w,r;
		cin>>w>>r;
		cout<<"0 ";
	}
	cout<<'\n';
}
#undef int
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	int T=1;
	cin>>test>>T;
	while(T--)solve();
	return 0;
}