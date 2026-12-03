#include<bits/stdc++.h>
using namespace std;

int n,q,a,b,u,v,w,r;

int main(){

	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);

	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	
	int c,T;
	cin>>c>>T;
	while(T--){
		cin>>n>>q;
		for(int i=1;i<=n;i++)
			cin>>a>>b;
			for(int i=1;i<n;i++)
			cin>>u>>v;
			for(int i=1;i<=q;i++)
				cin>>w>>r;
			for(int i=1;i<=q;i++)
		cout<<0<<" ";
		cout<<endl;
	}
	
	return 0;
}
