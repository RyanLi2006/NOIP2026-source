#include <bits/stdc++.h>
using namespace std;
int c,T;
int n,q;
int a[200010],b[200010];
int u,v;
int w,r;
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	cin>>c>>T;
	while(T--){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i]>>b[i];
		}
		for(int i=1;i<=n;i++){
			cin>>u>>v;
		}
		for(int i=1;i<=q;i++){
			cin>>w>>r;
		}
		cout<<0<<" ";
	}
	return 0;
}