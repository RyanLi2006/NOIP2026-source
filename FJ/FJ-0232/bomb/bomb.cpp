#include<iostream>
#include<algorithm>
#include<cstdio>
#define int long long
using namespace std;
int id,T,n,q;
signed main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(false),cin.tie(0),cout.tie(0);
	cin>>id>>T;
	while(T--){
		cin>>n>>q;
		int tmp=0;
		for(int i=1;i<=n;i++){
			int a,b; cin>>a>>b;
			tmp=a;
		}
		for(int i=1;i<n;i++){
			int u,v; cin>>u>>v;
		}
		while(q--){
			int w,r; cin>>w>>r;
			if(w<n||(tmp&1))
				cout<<0<<' ';
			else
				cout<<tmp<<' ';
		}
		cout<<'\n';
	}
	return 0;
}
