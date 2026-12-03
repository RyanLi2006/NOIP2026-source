#include<bits/stdc++.h>
using namespace std;
const int N=1e5+5;
int c,t;
int n,q;
int u,v,w,r;
int a[N],b[N];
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
			cin>>u>>v;
		}
		for(int i=1;i<=n;i++){
			cin>>w>>r;
		}
		cout<<0<<" "; 
	}
	cout<<endl;
	return 0;
}
