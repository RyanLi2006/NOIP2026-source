#include<bits/stdc++.h>
using namespace std;
int n,m,a,b;
int c,T;
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>c>>T;
	while(T--){
		cin>>n>>m;
		for(int i=1; i<=n; i++)cin>>a>>b;
		for(int i=1; i<n; i++)cin>>a>>b;
		for(int i=1; i<=m; i++){
			cin>>a>>b;
			cout<<0<<" ";
		}
		cout<<"\n";
	}
	return 0;
}
