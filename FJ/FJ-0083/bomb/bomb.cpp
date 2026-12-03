#include <bits/stdc++.h>
#define zls rp++
#define ll long long
#define ull unsigned long long
using namespace std;
const ll inf=2e18;
const ll md=998244353;
int n,fa[200005],q;
ll a[200005],b[200005];
vector<int>e[200005];
void work(){
	cin>>n>>q;
	for(int i=1;i<=n;i++){
		e[i].clear();
		cin>>a[i]>>b[i];
	}
	sort(b+1,b+1+n);
	for(int i=1;i<n;i++){
		int u,v;
		cin>>u>>v;
		e[u].push_back(v);
		e[v].push_back(u);
	}
	while(q--){
		ll w,r;
		cin>>w>>r;
		cout<<(n-w>0?b[n-w]:0)<<' ';
	}
}
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	int c,T;
	cin>>c>>T;
	while(T--)work();
	return 0;
}
