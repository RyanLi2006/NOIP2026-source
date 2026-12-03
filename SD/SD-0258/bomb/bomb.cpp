#include<bits/stdc++.h>
using namespace std;
const int N=2e5+5;
int c,T,n,q;
int a[N],b[N],fm1[N],fm2[N];
vector<int>qq[N];
int main(){
	
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	cin>>c>>T;
	while(T--){
		cin>>n>>q;
		for(int i=1;i<n;i++){
			int u,v;
			cin>>u>>v;
			qq[u].push_back(v);
			qq[v].push_back(u);
		}
		for(int i=1;i<=n;i++)
			fm1[i]=max(fm1[i-1],min(a[i]+fm1[i-1],b[i]));
		for(int i=n;i>=1;i--)
			fm2[i]=max(fm2[i+1],min(a[i]+fm2[i+1],b[i]));
		while(q--){
			int w,r;
			cin>>w>>r;
			cout<<min(fm1[n],fm2[n])<<'\n';
		}
	}
	
	return 0;
}
