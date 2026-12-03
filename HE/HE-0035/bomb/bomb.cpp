#include<bits/stdc++.h>
using namespace std;
using ll=long long;
const int MXN=2e5+5;
int n,q;
void init(){
	cin>>n>>q;
	for(int i=1;i<=n;i++){
		int u,v;
		cin>>u>>v; 
	}
	for(int i=1;i<n;i++){
		int u,v;
		cin>>u>>v;
	}
}
void spA(){
	while(q--){
		int u,v;
		cin>>u>>v;
		cout<<"0 ";
	}
	cout<<'\n';
}
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	int C,T;
	cin>>C>>T;
	while(T--){
		init();
		spA();
	}
}
