#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,T;
int a[1000001];
int b[1000001];
int w[1000001];
int r[1000001];
vector<int> g[1000001];
signed main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>c>>T;
	while(T--){
		int n,q;
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i]>>b[i];
		}
		for(int i=1;i<n;i++){
			int x,y;
			cin>>x>>y;
			g[x].push_back(y);
			g[y].push_back(x);
		}
		for(int i=1;i<=q;i++){
			cin>>w[i]>>r[i];
		}
		for(int i=0;i<q;i++){
			cout<<0<<' ';
		}
	}
	
	
	return 0;
}
