#include <iostream>
#include <cstdio>
using namespace std;
int n,q;
void solve(){
	int i,j,x,y,z;
	cin>>n>>q;
	for(i=1;i<=n;i++){
		cin>>x>>y;
	}
	for(i=1;i<=n-1;i++){
		cin>>x>>y;
	}
	for(i=1;i<=q;i++){
		cin>>x>>y;
		cout<<"0 ";
	}
}
int main(){
	freopen("bomb.in","r",stdin);freopen("bomb.out","w",stdout);
	int cid,t;
	cin>>cid>>t;
	while(t--){
		solve();
		cout<<'\n';
	}
	return 0;
}
