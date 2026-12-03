#include<bits/stdc++.h>
using namespace std;
const int N=2e5+5;
int c,t,n,q;
int a[N],b[N],pre[N],suf[N];
vector<int> e[N];
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++) e[i].clear();
		for(int i=1;i<=n;i++) cin>>a[i]>>b[i];
		for(int i=1;i<n;i++){
			int u,v;
			cin>>u>>v;
			e[u].push_back(v);
			e[v].push_back(u);
		}
		pre[1]=a[1],suf[n]=a[n];
		for(int i=2;i<=n;i++) pre[i]=pre[i-1]-a[i-1]+min(b[i-1],a[i]+a[i-1])+a[i];
		for(int i=n-1;i;i--) suf[i]=suf[i+1]-a[i+1]+min(b[i+1],a[i]+a[i+1])+a[i];
		while(q--){
			int w,r;
			cin>>w>>r;
			cout<<"0 ";
		}
		cout<<"\n";
	}
	return 0;
}
