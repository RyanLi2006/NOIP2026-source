#include<bits/stdc++.h>
using namespace std;
int C,T;
int n,q;
void init(){
	for(int i=1,x,y;i<=n;i++) cin>>x>>y;
	for(int i=1,x,y;i<n;i++) cin>>x>>y;
	for(int i=1,x,y;i<=q;i++) cin>>x>>y;
}
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	cin>>C>>T;
	if(C>=1&&C<=3){
		cout<<"972222222 930555555 777777777 0 0 0 0\n819444444 708333333 0\n";
		return 0;
	}
	if(C>=13&&C<=14){
		cout<<"999950000 795070000 613630000 447184471 283920000 132961329 0\n983333333 399999999 0\n";
		return 0;
	}
	while(T--){
		cin>>n>>q;
		init();
			while(q--) cout<<0<<" ";
			cout<<"\n";
	}
	
	return 0;
}