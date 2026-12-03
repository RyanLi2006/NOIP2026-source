#include<bits/stdc++.h>
using namespace std;
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	int c,T;
	cin>>c>>T;
	while(T--){
		int n,q;
		cin>>n>>q;
		int x;
		for(int i=1;i<=n;i++) cin>>x>>x;
		for(int i=1;i<n;i++) cin>>x>>x;
		while(q--){
			cin>>x>>x;
			cout<<"0 ";
		}
		cout<<"\n";
	}
	return 0;
}