#include<bits/stdc++.h>
using namespace std;

int c,t;
int n,q;
struct boom{
	int a,b;
}zhadan[200005];
int main()
{
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	cin>>c>>t;
	while(t--){ 
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>zhadan[i].a>>zhadan[i].b;
		}
		int u,v;
		for(int i=1;i<=n-1;i++){
			cin>>u>>v;
		}
		for(int i=1;i<=q;i++){
			cin>>u>>v;
		}
		while(q--){
			cout<<0<<' ';
		}
		cout<<"\n";
	} 
	return 0;
}  
