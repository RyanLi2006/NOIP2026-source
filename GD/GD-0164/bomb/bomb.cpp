#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int testcase,T;
const int N(2e5+5);
int n,q,a[N],b[N];
vector<int>G[N];
void solA(){
	for(int w,r;q;--q){
		cin>>w>>r;
	}
}
void sol(){
	cin>>n>>q;
	for(int i(1);i<=n;++i) cin>>a[i]>>b[i];
	for(int i(1),u,v;i<n;++i){
		cin>>u>>v;
		G[u].pb(v);
		G[v].pb(u);
	}
	if(15<=testcase && testcase<=16) solA();
}
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	cin>>testcase>>T;
	for(;T;--T) sol();
	return 0;
}
