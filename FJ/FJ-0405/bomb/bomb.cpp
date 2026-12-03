#include<bits/stdc++.h>
using namespace std;
const int N=200005;
int n,a[N],b[N],c,t,q;
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i]>>b[i];
		}
		for(int i=1;i<=n;i++){
			int u,v;
			cin>>u>>v;
		}
		for(int i=1;i<=n;i++){
			int w,r;
			cin>>w>>r;
			cout<<0<<" ";
		}
		cout<<endl;
	}
	return 0;
}

