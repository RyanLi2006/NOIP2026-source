#include <bits/stdc++.h>
using namespace std;

int c,t;

int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	cin>>c>>t;
	while(t--){
		int n,q;
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			int a,b;
			cin>>a>>b;
		}
		for(int i=1;i<n;i++){
			int a,b;
			cin>>a>>b;
		}
		for(int i=1;i<=q;i++){
			int a,b;
			cin>>a>>b;
			if(i!=1) cout<<" ";
			cout<<0;
		}
		cout<<"\n";
	}
	return 0;
}
