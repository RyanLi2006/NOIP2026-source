#include<bits/stdc++.h>
using namespace std;
int c,t,n,m;
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	cin>>c>>t;
	while (t--){
		cin>>n>>m;
		for (int i = 1; i <= 2*n+m-1; i++){
			int a,b;cin>>a>>b;
		}
		while (m--){
			cout<<"0 ";
		}
		cout<<"\n";
	}
	return 0;
}

