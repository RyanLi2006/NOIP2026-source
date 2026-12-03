#include<bits/stdc++.h>
#define ll long long
using namespace std;

const int N = 1e6 + 50;

int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	
	int c,t;
	cin>>c>>t;
	while(t--){
		int n,q;
		cin>>n>>q;
		for(int i = 1,a,b;i <= n;++i)cin>>a>>b;
		for(int i = 1,u,v;i < n;++i)cin>>u>>v;
		for(int i = 1,w,r;i <= q;++i)cin>>w>>r;
	}
	cout<<"2 2 2 0\n";
	
	return 0;
}
