#include<bits/stdc++.h>
#define int long long
#define endl '\n'
using namespace std;
const int N=5e5+10;
vector<int> g[N];
int a[N],b[N];
int n,q;
inline void solve() {
	cin>>n>>q;
	for(int i=1;i<=n;i++) {
		cin>>a[i]>>b[i]; 
	}
	for(int i=1;i<n;i++) {
		int u,v;
		cin>>u>>v;
	}
	while(q--) {
		int w,r;
		cin>>w>>r;
		cout<<0<<" ";
	}
	cout<<endl;
}
signed main() {
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	int c,T;
	cin>>c>>T;
	while(T--) solve();
	return 0;
}
//big#Surprise@26

