#include<bits/stdc++.h>
#define int long long
const int N=13;
using namespace std;
vector<int> vec[N];
int n,c,T,mask,f[1<<N],a[N],b[N];
bool g[1<<N][N][N*N][N];
int h[1<<N];
int solve(){
	memset(h,0,sizeof h);
	h[mask]=0;
	for(int i=mask;i>0;i--){
		if((mask&i)!=i) continue;
		for(int j=1;j<=n;j++){
			if(i&(1<<j-1)) {
				int all=0,ma1=0,ma2=0;
				for(int k:vec[j]){
					if(i&(1<<k-1)) all++;
					else{
						if((mask&(1>>k-1))){
							
						}
					}
				}
				if(all>=2) continue;
			}
		}
	}
	return h[0];	
}
signed main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	cin>>c>>T;
	while(T--){
		cin>>n;memset(f,0,sizeof f);memset(g,0,sizeof g);
		for(int i=1;i<=n;i++)
		for(int i=1;i<=n;i++) cin>>a[i]>>b[i];
		for(int i=1;i<n;i++){
			int u,v;cin>>u>>v;
			vec[u].push_back(v);vec[v].push_back(u);
		}
		for(int i=1;i<(1<<n);i++) {
			mask=i;
			f[i]=solve();
		}
	}
	return 0;
}
