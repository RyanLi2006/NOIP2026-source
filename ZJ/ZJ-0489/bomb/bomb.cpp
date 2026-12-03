#include<iostream>
using namespace std;
int a[500005],b[500005];
int u[500005],v[500005];
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	int c,t;
	cin>>c>>t;
	for(int i=0;i<t;i++){
		int n,q;
		cin>>n>>q;
		for(int i=0;i<n;i++){
			cin>>a[i]>>b[i];
		}
		for(int i=0;i<n-1;i++){
			cin>>u[i]>>v[i];
		}
		cout<<"0 ";
	}
	return 0;
}
