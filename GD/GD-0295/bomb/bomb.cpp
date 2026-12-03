#include<bits/stdc++.h>
using namespace std;
const int N=15;
void upd(int &x,int y){
	x=min(x,y);
}
int n,q,a[N],b[N];
vector<int> e[N];
int f[(1<<12)+5][N][N];
vector<int> now[N];
int get_min(int s){
	for(int i=0;;i=(i-s)&s){
		
		if(i==s) continue;
	}
}
void sol(){
	cin>>n>>q;
	for(int i=0;i<n;i++){
		cin>>a[i]>>b[i];
	}
	for(int i=1;i<n;i++){
		int x,y;
		cin>>x>>y;
		x--,y--;
		e[x].push_back(y);
		e[y].push_back(x);
	}
	memset(f,0x3f,sizeof(f));
	for(int i=0;i<n;i++){
		f[(1<<i)][i][0]=0;
	}
	for(int s=1;s<(1<<n);s++){
		for(int i=0;i<n;i++){
			for(int j=0;j<n;j++){
				for(int v:e[i]){
					upd(f[s|(1<<v)][v][j],f[s][i][j]+1);
				}
				int msk=s;
				while(msk){
					int v=__builtin_ctz(msk);
					msk&=(msk-1);
					upd(f[s][v][j+1],f[s][i][j]);
				}
			}
		}
	}
	while(q--){
		int w,r;
		cin>>w>>r;
		r=min(r,n-1);
		int ans=1e9;
		for(int s=0;s<(1<<n);s++){
			int res=1e9;
			for(int i=0;i<n;i++){
				res=min(res,f[s][i][r]);
			}
			if(res<=w){
				
			}
		}
	}
}
signed main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0);
	int cs,ct;
	cin>>cs>>ct;
	while(ct--){
		sol();
	}
}
