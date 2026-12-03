#include<bits/stdc++.h>
using namespace std;
#define LL long long
const int N=2e5+5;
const int INF=0x3f3f3f3f;
vector<int>G[N];
int w[N],r[N];
void add(int x,int y){
	G[x].push_back(y);
	G[y].push_back(x);
}
signed main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	//freopen(".in","r",stdin);
	//freopen(".out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--){
		int n,m,maxn=0;
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			cin>>a[i]>>b[i];
			maxn=max(maxn,b[i]);
		}
		for(int i=1,x,y;i<n;i++){
			cin>>x>>y;
			add(x,y);
		}
		for(int i=1;i<=m;i++){
			cin>>w[i]>>r[i];
			cout<<maxn<<endl;
		}
	}
	return 0;
}

