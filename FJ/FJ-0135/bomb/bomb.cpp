#include <bits/stdc++.h>
using namespace std;
int c,t,n,q;
int a[200005],b[200005];
vector<int> g[200005];
int dp[1 << 12]; 
bool v[1 << 12];
inline int read(){ // minusable
	int r = 0;
	bool flag = false;
	char c = getchar();
	while((c < '0' || c > '9') && (c ^ '-')) c = getchar();
	if(c == '-') flag = true,c = getchar();
	while('0' <= c && c <= '9') r = (r << 1) + (r << 3) + (c ^ '0'),c = getchar();
	return flag ? -r : r;
}
void dfs(int p,int s,int w,int r){
	if(r == 0 && w == 0){
		v[s] = true;
		return;
	}
	for(int i = 0;i < n;i++){
		if((s >> i) & 1) dfs(i + 1,s,w,r - 1);
	}
	for(int y : g[p]){
		dfs(y,s | (1 << y - 1),w - 1,r);
	}
}
inline void sv(){
	n = read(),q = read();
	int mn = 1e9;
	for(int i = 1;i <= n;i++) a[i] = read(),b[i] = read(),g[i].clear(),mn = min(mn,a[i]);
	for(int i = 1;i < n;i++){
		int x = read(),y = read();
		g[x].push_back(y),g[y].push_back(x);
	}
	while(q--){
		//for(int i = 0;i < (1 << n);i++) v[i] = false;
		int w = read(),r = read();
		//v[0] = true;
		//memset(dp,0x3f,dp);
		//dp[0] = 0;
		//for(int i = 0;i < n;i++) dfs(i,1 << i - 1,w,r);
		printf("%d\n",mn);
	}
}
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout); 
	scanf("%d%d",&c,&t);
	while(t--) sv();
	return 0;
}
