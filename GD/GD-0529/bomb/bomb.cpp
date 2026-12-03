#include<iostream>

using namespace std;

int c,T,n,q;

int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	cin>>c>>T;
	int a,b,u,v,w,r,t;
	while(T--){
		cin>>n>>q;
		t=0;
		for(int i=1;i<=n;i++){
			cin>>a>>b;t=max(t,b);
		}
		for(int i=1;i<n;i++)cin>>u>>v;
		for(int i=1;i<=q;i++){
			cin>>w>>r;
			cout<<t<<' ';
		}
		cout<<'\n';
	}
	return 0;
}
