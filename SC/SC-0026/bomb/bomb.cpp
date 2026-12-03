#include<bits/stdc++.h>
using namespace std;
#define int long long 
int A_number,n,m,a[200010],b[200010];
vector<int>e[200010];
inline void solve(){
	cin>>n>>m;
	for(int i=1;i<=n;i++) cin>>a[i]>>b[i];
	sort(b+1,b+n+1);
	for(int i=1;i<n;i++){
		int u,v;
		cin>>u>>v;
		e[u].push_back(v),e[v].push_back(u);
	} 
	while(m--){
		int w,r;
		cin>>w>>r;
		cout<<b[max(0ll,n-(int)(w*0.75))]<<" ";
	}
	cout<<"\n";
}
signed main() {
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	int t;
	cin>>A_number>>t;
	while(t--) solve();
	return 0;
}
//无法获得任何有效分数的题 

//感觉省一和 APIO 应该是有了，T3 T4 暴力太难打了，区分度基本都在 T2 
//我接下来必须要把所有我缺漏的知识点补上 
//必须苦练计数 DP 啊 
//就是菜啊 