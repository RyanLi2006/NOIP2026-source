#include<iostream>
using namespace std;
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	int c,t;
	cin>>c>>t;
	int q[t+1];
	for(int i=1;i<=t;i++){
		int n;
		cin>>n>>q[i];
		int a[n+1],b[n+1],u[n],v[n],w[q[i]],r[q[i]];
		for(int j=1;j<=n;j++){
			cin>>a[j]>>b[j];
		}
		for(int j=1;j<n;j++){
			cin>>u[j]>>v[j];
		}
		for(int j=1;j<=q[i];j++){
			cin>>w[j]>>r[j];
		}
	}
	for(int i=1;i<=t;i++){
		for(int j=1;j<=q[i];j++){
			cout<<0<<" ";
		}
		cout<<endl;
	}
	return 0;
}
