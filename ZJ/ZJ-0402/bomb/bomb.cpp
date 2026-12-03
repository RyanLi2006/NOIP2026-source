#include<bits/stdc++.h>
#define int long long
#define pii pair<int,int>
using namespace std;
const int N=200005;

int cas,T;
int n,q,a[N],b[N];
int k0[N],k1[N];

vector<int> g[N];

signed main() {
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>cas>>T;
	while(T--) {
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i]>>b[i];
		}
		for(int i=1,u,v;i<n;i++){
			cin>>u>>v;
			g[u].push_back(v);
			g[v].push_back(u);
		}
		int w,r;
		while(q--){
		}
	}

	return 0;
}

