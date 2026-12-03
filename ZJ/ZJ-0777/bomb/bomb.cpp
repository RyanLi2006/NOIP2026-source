#include<bits/stdc++.h>
using namespace std;
#define ll long long
int c,T;
int n,q;
int a[200005],b[200005];
int main(){
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	cin>>c>>T;
	while(T--){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i]>>b[i];
		}
		sort(b+1,b+n+1);
		for(int i=1;i<=n;i++){
			b[i]+=b[i-1];
		}
		for(int i=1;i<n;i++){
			int u,v;
			cin>>u>>v;
		}
		for(int i=1;i<=q;i++){
			int w,r;
			cin>>w>>r;
			cout<<b[w]<<' ';
		}
		cout<<'\n';
	}
	return 0;
}
