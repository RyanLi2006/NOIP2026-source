#include<bits/stdc++.h>
using namespace std;
const int p=1000000007;
int c,t,n,m,res,b[10],cnt[110];
bitset<5000000> vis;
int H(){
	int r=0;
	for(int i=1;i<=n;i++) r=8*r+b[i];
	return r;
}
void dfs(){
	if(vis[H()]) return; vis[H()]=1;
	int S=0; for(int i=1;i<=n;i++) S+=b[i];
	cnt[S]++;
	int c[10];
	for(int i=1;i<=n;i++) c[i]=b[i];
	for(int i=1;i<=n;i++) for(int j=1;j<=i;j++) for(int k=i;k<=n;k++){
		for(int p=j;p<=k;p++) b[p]=i;
		dfs();
		for(int p=j;p<=k;p++) b[p]=c[p];
	}
}
int main(){
	freopen("bird.in","r",stdin),freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0);
	cin>>c>>t;
	while(t--){
		memset(cnt,0,sizeof(cnt)),vis.reset();
		cin>>n>>m;
		for(int i=1;i<=n;i++) cin>>b[i];
		dfs(),res=0;
		for(int i=0,j=1;i<=100;i++) res=(res+1ll*j*cnt[i]%p)%p,j=1ll*j*m%p;
		cout<<res<<'\n';
	}
	return 0;
}