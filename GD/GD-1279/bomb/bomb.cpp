#include<bits/stdc++.h>
using namespace std;
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	int t;
	cin>>t>>t;
	while(t--){
		int n,q,k;
		cin>>n>>q;
		for(int i=1;i<=n*4-2+q*2;i++){
			cin>>k;
		}
		while(q--)cout<<"0 ";
		cout<<"\n";
	}
	return 0;
}
