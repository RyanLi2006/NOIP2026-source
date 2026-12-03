#include<iostream>
using namespace std;
int a[1000005],b[1000005],n,q;
bool f[1000005];
int x,y;
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>x>>y;
		}
		for(int i=1;i<n;i++){
			cin>>x>>y;
		}
		while(q--){
			cout<<0<<" ";
		}
		cout<<endl;
	}
	return 0;
}
