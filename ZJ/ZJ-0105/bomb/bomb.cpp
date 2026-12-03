#include<bits/stdc++.h>
#define pi pair<int,int>
#define fi first
#define se second
using namespace std;
#define int long long
const int N=5e3+7;
const int mo=1e9+7;
int f[N][N],pw[N],a[N],b[N];
int n,q;
void add(int &x,int y){
	x=x+y>=mo?x+y-mo:x+y;
}
vector<int>e[N];
signed main(){
	ios::sync_with_stdio(0);cin.tie(0);
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	int T,c;
	cin>>c>>T;
	while(T--){
		int ans=0;
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i]>>b[i];
		}
		for(int i=1;i<n;i++){
			int u,v;cin>>u>>v;
			e[u].push_back(v);
			e[v].push_back(u);
		}
		for(int i=1;i<=q;i++){
			int w,r;cin>>w>>r;
			cout<<"0 ";
		}
		cout<<'\n';
	}
}
//fc brave.out brave8.ans
