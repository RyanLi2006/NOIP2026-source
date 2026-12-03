#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t,n,m,x,v[15],f[15][50005],vis[15][50005],p[10005][2],s,mod=1e9+7;
int to(int x,int l,int r,int y){
	for(int i=l;i<=r;i++) x+=(y-x/p[i-1][1]%6)*p[i-1][1];
	return x;
}
int dfs(int x,int s){
	if(vis[x][s]) return 0;
	vis[x][s]=1;
	if(x==n+1){
		int cnt=0;
		while(s){
			cnt+=s%6;
			s/=6;
		}
		return f[x][s]=p[cnt][0];
	}
	for(int i=1;i<=n;i++)
		if(!v[i]){
			v[i]=1;
			for(int l=1;l<=i;l++)
				for(int r=i-1;r<=n;r++)
					f[x][s]+=dfs(x+1,to(s,l,r,i));
			v[i]=0;
		}
	return f[x][s];
}
void solve(){
	while(t--){
		cin>>n>>m;
		p[0][0]=p[0][1]=1;
		for(int i=1;i<=100;i++) p[i][0]=p[i-1][0]*m%mod,p[i][1]=p[i-1][1]*6%mod;
		s=0,memset(vis,0,sizeof(vis)),memset(f,0,sizeof(f));
		for(int i=1;i<=n;i++) cin>>x,s=s+x*p[i-1][1];
		cout<<dfs(1,s)<<"\n";
	}
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>t;
	solve();
	return 0;
}
