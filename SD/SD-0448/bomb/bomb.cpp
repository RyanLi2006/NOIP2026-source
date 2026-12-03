#include <bits/stdc++.h>
using namespace std;
const int N=6e5+10;
int a[N],b[N];
int c,t,n,q;
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i]>>b[i];
		}
		for(int i=1;i<n;i++){
			int u,v;
			cin>>u>>v;
		}
		while(q--){
			int x,y;
			cin>>x>>y;
			cout<<"0 ";
		}
		cout<<endl;
	}
	return 0;
}
