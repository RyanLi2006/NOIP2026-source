#include<bits/stdc++.h>
#define pb push_back
#define eb emplace_back
#define pii pair<int,int>
#define rep(i,a,b) for(int i=(a);i<=(b);i++)
#define Rep(i,a,b) for(int i=(a);i>=(b);i--)
#define endl '\n'
using namespace std;
const int N=3e5+10;

int n,m,a[N],b[N];
string s;
vector<int> e[N];
void solve() {
	cin>>n>>m;
	rep(i,1,n) cin>>a[i]>>b[i];
	sort(b+1,b+n+1);
	rep(i,1,n-1) {
		int u,v;
		cin>>u>>v;
	}
	while (m--) {
		int w,r;cin>>w>>r;
		cout<<b[w]<<" ";
	}
	cout<<endl;
	return ;
}
signed main() {
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	int c,_;cin>>c>>_;
	while (_--) solve();
	return 0;
}
/*
问题分成两部分
如何排弹是最优的
如何引爆是最优的
*/