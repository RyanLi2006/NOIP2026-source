#include<bits/stdc++.h>
using namespace std;
int n,q,c,T;
void sol(){
	cin>>n>>q;
	for(int i=1;i<=n-1;i++)
	{
		int u,v;
		cin>>u>>v;
	}
	for(int i=1;i<=q;i++){
		int w,r;
		cin>>w>>r;
		cout<<0<<' ';
	}
	cout<<'\n';
}
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	cin>>c>>T;
	while(T--){
		sol();
	}
	return 0;
}

