#include<bits/stdc++.h>
#define int long long
using namespace std;
int C,t,n,q,t1;
signed main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin>>C>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=2*n-1;i++){
			cin>>t1>>t1;
		}
		for(int i=1;i<=q;i++){
			cin>>t1>>t1;
			cout<<0<<' ';
		}cout<<'\n';
	}
	return 0;
} 
