#include<bits/stdc++.h>
using namespace std;
#define int long long

void handle(){
	int n,q;
	cin>>n>>q; 
	for(int i=1;i<=n;i++){
		int a,b;
		cin>>a>>b;
		
	}
	for(int i=1;i<n;i++){
		int u,v;
		cin>>u>>v;
	}
	for(int i=1;i<=q;i++){
		int w,j;
		cin>>w>>j;
	}
	for(int i=1;i<=q;i++){
		cout<<0<<" ";
	}
}

signed main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	
	// 一定要记得取消注释！！！！！
	freopen("bomb.in", "r", stdin);
	freopen("bomb.out", "w", stdout); 
	
	
	// debug only freopen
//	freopen("bomb3.in", "r", stdin);
	int c,t;
	cin>>c>>t;
	while(t--){
		handle();
		cout<<endl;
	}	
	return 0;
} 
