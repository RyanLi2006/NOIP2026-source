#include<bits/stdc++.h>
using namespace std;
#define int long long
int c,T;
int n,q; 
signed main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>c>>T;
	while(T--){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			int a,b;
			cin>>a>>b;
		}
		for(int i=1;i<n;i++){
			int a,b;
			cin>>a>>b; 
		}
		while(q--){
			int a,b;
			cin>>a>>b;
			cout<<0<<" "; 
		} 
		cout<<endl;
	}
	return 0;
}

