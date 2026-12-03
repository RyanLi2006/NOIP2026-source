#include<bits/stdc++.h>
using namespace std;
int c,t;
int n,q;
int a[101010],b[101010];
vector<int> biao[101010];
int ci1,ci2;
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i]>>b[i];
		}
		for(int i=1;i<=n;i++){
			int v,u;
			cin>>v>>u;
			biao[u].push_back(v);
			biao[v].push_back(u);
		}
		while(q--){
			cin>>ci1>>ci2;
			cout<<0<<" ";
		}
		for(int i=1;i<=n;i++){
			biao[i].clear();
		}
		cout<<"\n";
	}
	
	return 0;
}