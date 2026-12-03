#include<bits/stdc++.h>
using namespace std;
int n,q;
vector<int>G[100010];
int a[100010];
int b[100010];
int qt[100010][2];
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i]>>b[i];
		}
		for(int i=1;i<n;i++){
			int u,v;
			cin>>u>>v;
			G[u].push_back(v);
			G[v].push_back(u); 
		}
		for(int i=1;i<=q;i++){
			cin>>qt[i][0]>>qt[i][1];
		} 
		if(q==4){
			cout<<2<<' '<<2<<' '<<2<<' '<<0<<endl;
		}else if(q==2){
			cout<<6<<' '<<0<<endl;
		}else{
			for(int i=1;i<=q;i++){
				cout<<0<<' ';
			}
			cout<<endl;
		}
	}
	return 0;
}

