#include<bits/stdc++.h>
#define ll long long
#define pii pair<int,int>
#define fi first
#define se second
#define pb push_back
#define N 200005
using namespace std;
int read(){
	int x=0; 
	char c=getchar(); 
	while(c<'0'||c>'9') c=getchar();
	while('0'<=c&&c<='9'){
		x=(x<<1)+(x<<3)+(c^48); c=getchar(); 
	}
	return x;
}
void write(int x){if(x>9) write(x/10); putchar(x%10^48);	}
const int INF=1e9+7;
int n,Q,a[N],b[N],ans;
bool mp[15][15],bz[15]; 
int pos[15],val[15];
vector<int>e[15];
bool check(int now,int x){
	for(int i=1;i<=now;i++) if(mp[pos[i]][x]) return 1;
	return 0;
}
int get(int u){
	int num=0,x1=0,x2=0;
	for(int v:e[u]){
		if(!bz[v]) {num++; continue;}
		if(val[v]>x1) x2=x1,x1=val[v];
		else if(val[v]>x2) x2=val[v];
	}
	if(num>1) return -1;
	return min(a[u]+x1+x2,b[u]);
}
int dis[N][N];
queue<int>q;
void bfs(int s){
	for(int i=0;i<=n;i++) dis[s][i]=1e9;
	q.push(s); dis[s][s]=0;
	while(!q.empty()){
		int u=q.front(); q.pop();
		for(int v:e[u]){
			if(dis[s][v]>dis[s][u]+1){
				dis[s][v]=dis[s][u]+1; q.push(v);
			}
		}
	}
}
void dfs(int now,int res,int w,int r){
	if(res>=ans) return ;
	if(now>n){ans=min(ans,res); return ;	}
//	if(w>=0&&r>=0){
//		cout<<now<<' '<<res<<" "<<w<<" "<<r<<endl;
//		cout<<": "; 
//		for(int i=1;i<=n;i++){
//			if(bz[i]) cout<<val[i]<<" "; 
//			else cout<<-2<<" ";	
//		} cout<<endl;
//	}
	int ww,rr,ww2,rr2;
	for(int i=1;i<=n;i++){
		if(bz[i]) continue;
		ww=w,rr=r,ww2=-1,rr2=-1;
		if(now>1){
			if(mp[pos[now-1]][i]) ww--;
			else if(check(now-1,i)){
				ww--,rr--;
				ww2-=dis[pos[now-1]][i],rr2=r; 
			}
			else ww=-1;			
		}
		if((ww<0||rr<0)&&(ww2<0||rr2<0)){
			val[i]=get(i);
			if(val[i]==-1) continue;			
		}
		else val[i]=0;
		bz[i]=1,pos[now]=i;
		if(ww>=0&&rr>=0)
			dfs(now+1,max(res,val[i]),ww,rr);
		if(ww2>=0&&rr2>=0)
			dfs(now+1,max(res,val[i]),ww2,rr2);
		bz[i]=0;
	}
}
void solve1(){
	for(int i=1;i<=n;i++) a[i]=read(),b[i]=read();
	int u,v;
	for(int i=1;i<=n;i++){
		bz[i]=0;
		for(int j=1;j<=n;j++) mp[i][j]=0;
	}
	for(int i=1;i<n;i++){
		u=read(),v=read();
		mp[u][v]=mp[v][u]=1;
		e[u].pb(v),e[v].pb(u);
	}
	for(int i=1;i<=n;i++) bfs(i);
//	for(int i=1;i<=n;i++) for(int j=1;j<=n;j++) cout<<i<<' '<<j<<" "<<dis[i][j]<<endl;
	while(Q--){
		u=read(),v=read();
		ans=INF;
		dfs(1,0,u,v);
		write(ans); putchar(' ');
	}
	putchar('\n');
}
signed main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	int C=read(),T=read(); 
	while(T--){
		n=read(),Q=read();
		if(n<=12) solve1();
	}
	return 0;
}
