#include<bits/stdc++.h>
#define int long long
using namespace std;
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--){
		int n,q;
		cin>>n>>q;
		int a[500005],b[500005];
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
			for(int i=1;i<=n;i++){
			cin>>b[i];
		}
		while(q--){
			int u,v,w;
			cin>>u>>v>>w;
		int fang=1;
		for(int i=1;i<=w;i++){
			v+=fang;
			for(int j=1;j<=n;j++){
				if(v==b[j]){
				if(u>=a[j])	{u+=a[j];a[j]=0;
				} 
				else{fang=fang*-1;
				} 
				break;
				}
			}
		}
		cout<<u<<" ";
		}
		cout<<endl;
	}
}
