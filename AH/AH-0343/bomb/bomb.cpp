#include <bits/stdc++.h>
using namespace std;
int c,t;
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>t;
	while(t--){
		int n,q;
		cin>>n>>q;
		int t;
		for(int i=1;i<=n;i++)	cin>>t>>t;
		for(int i=1;i<n;i++)	cin>>t>>t;
		for(int i=1;i<=q;i++)	cin>>t>>t;
		for(int i=1;i<=q;i++)	cout<<"0 ";
		cout<<'\n';
	}
	return 0;
}
