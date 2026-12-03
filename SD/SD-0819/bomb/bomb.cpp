#include<bits/stdc++.h>
using namespace std;
int T,a,n,q;
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	srand(time(0));
	cin>>T;
	cin>>T;
	while(T--){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a;
			cin>>a;
		} 
		for(int i=1;i<n;i++){
			cin>>a;
			cin>>a;
		}
		for(int i=1;i<=q;i++){
			cout<<rand()<<' '; 
		} 
		cout<<'\n';
	} 
	return 0;
}
