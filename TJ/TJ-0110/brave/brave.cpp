#include<bits/stdc++.h>
using namespace std;
#define int long long
signed main(){
	ios::sync_with_stdio(false);cin.tie(0);cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,t; 
	cin>>c>>t;
	for(int k = 0; k<t; k++){
		int n, q;
		cin>>n>>q;
		int a[n] = {};
		int x[n] = {};
		for(int i = 0; i<n; i++) cin>>a[i];
		int far_r = -1e9;
		int far_l = 1e9;
		for(int i = 0; i<n; i++){
			cin>>x[i];
			far_r = max(far_r,x[i]);
			far_l = min(far_l,x[i]);
		} 
		for(int d = 0; d<q; d++){
			int b, y, r;
			cin>>b>>y>>r;
			int vis[n] = {};
			map<int,int> mp;
			for(int j = 1; j<=n; j++){
				mp[x[j-1]]=j; 
			}
			int a1[n] = {};
			for(int j = 0; j<n; j++) a1[j] = a[j];
			int dir = 1;
			for(int i = 0; i<r; i++){
				y+=dir;
				if(y>far_r||y<far_l) break;
				if(mp[y]!=0){
					if(vis[mp[y]-1] == 0) vis[mp[y]-1] = b;
					else if(b==vis[mp[y]-1]) break;
					int hurt = a1[mp[y]-1];
					if(hurt<=b){
						b+=hurt;
						a1[mp[y]-1] = 0;
						mp[y] = 0;
					}else{
						dir = -dir;
					}
				}
			}
			cout<<b<<" ";
		}
		cout<<"\n";
	}
	return 0;
} 
