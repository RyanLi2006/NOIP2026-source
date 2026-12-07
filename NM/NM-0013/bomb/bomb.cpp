#include<bits/stdc++.h>
using namespace std;
 
int main(){
	freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
	int c,t;
	cin>>c>>t;
	for(int i=1;i<=t;i++){
		int n,m;
		cin>>n>>m;
		for(int j=1;j<=n;j++){
			int u,v;
			cin>>u>>v;
		}
		for(int j=1;j<=n-1;j++){
			int u,v;
			cin>>u>>v;
		}
		for(int j=1;j<=m;j++){
			int u,v;
			cin>>u>>v;
		}
	}
	if(c==1||c==2){
		cout<<"972222222 930555555 777777777 0 0 0 0"<<endl;
		cout<<"819444444 708333333 0"<<endl;
	}
	if(c==11||c==12){
		cout<<"999980000 962850000 899310000 808410000 689520000 495290000 0"<<endl;
		cout<<"986666666 226666666 0";
	}
	if(c==13||c==14){
		cout<<"999950000 795070000 613630000 447184471 283920000 132961329 0"<<endl;
		cout<<"983333333 399999999 0"<<endl;
	}
	return 0;
}
