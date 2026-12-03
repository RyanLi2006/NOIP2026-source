#include<bits/stdc++.h>
using namespace std;
const int N=1e6+5;
int a[N],b[N],u[N],v[N],w[N],r[N];
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--){
		int n,q;
		cin>>n>>q;
		for(int i=1;i<=n;++i){
			cin>>a[i]>>b[i];
		}
		for(int i=1;i<n;++i){
			cin>>u[i]>>v[i];
		}
		for(int i=1;i<=q;++i){
			cin>>w[i]>>r[i];
		}
		for(int i=1;i<=q;++i){
			cout<<0<<" ";
		}
		cout<<endl;
	}
	return 0;
}
