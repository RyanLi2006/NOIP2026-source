#include<bits/stdc++.h>
using namespace std;
const int MAXN=2e5+5;
int n,q;
int a[MAXN],b[MAXN];
bool vis=0;
vector<int>edge[MAXN];
int f[MAXN],g[MAXN];
int af[MAXN],ag[MAXN];
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	int c,t;
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i]>>b[i];
		}
		for(int i=1;i<n;i++){
			int u,v;
			cin>>u>>v;
			//edge[u].push_back(v);
			//edge[v].push_back(u);
		}
		for(int i=1;i<=q;i++){
			int w,r;
			cin>>w>>r;
			for(int i=1;i<=n;i++){
				af[i]=min(a[i]+af[i-1],b[i]);
				f[i]=f[i-1]+af[i];
			}
			for(int i=n;i>=1;i--){
				ag[i]=min(a[i]+af[i+1],b[i]);
				g[i]=f[i+1]+ag[i];
			}
			int minn=INT_MAX;
			for(int i=1;i<=n-w+1;i++){
				minn=min(minn,f[i-1]+f[n]-f[i+w-1]);
				minn=min(minn,g[i-1]+g[n]-g[i+w-1]);
			}
			cout<<minn<<' ';
			cout<<endl;
		}
	}
	return 0;
}
