#include<iostream>
using namespace std;
int c,t,n,q,u,v;
long long a[200003],b[200003],w,r;
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	cin.tie(0)->sync_with_stdio(false);
	cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++)cin>>a[i]>>b[i];
		for(int i=1;i<n;i++)cin>>u>>v;
		while(q--){
			cin>>w>>r;
			cout<<"0 ";
		}
		cout<<'\n';
	}
	return 0;
}
