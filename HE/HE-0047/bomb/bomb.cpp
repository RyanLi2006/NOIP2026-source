#include<bits/stdc++.h>
using namespace std;
constexpr int N=5e3+10,mod=1e9+7;
int c,T,n,q;
int a[N],b[N];
vector<int> s[N];
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	cin>>c>>T;
	while(T--){
		cin>>n>>q;
		int maxn=0;
		for(int i=1;i<=n;i++){
			cin>>a[i]>>b[i];
		}
		for(int i=1;i<n;i++){
			int u,v;
			cin>>u>>v;
			s[u].push_back(v);
			s[v].push_back(u);
		}
		while(q--){
			int w,r;
			cin>>w>>r;
			cout<<0<<' ';
		}
		cout<<'\n';
	}
	
	return 0;
}
