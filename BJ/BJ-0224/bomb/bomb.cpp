#include<bits/stdc++.h>
#define ll long long
#define ull unsigned long long
#define LL __int128
#define pii pair<int,int>
#define pli pair<ll,int>
#define pll pair<ll,ll>
#define fi first
#define se second
#define pb push_back
#define pf push_front
#define pob pop_back
#define pof pop_front
#define lb lower_bound
#define ub upper_bound
using namespace std;
inline ll read(){
	ll k=0;char c=getchar();bool f=0;
	while(!isdigit(c)){if(c=='-')f=1;c=getchar();}
	while(isdigit(c)){k=(k<<1)+(k<<3)+(c^48);c=getchar();}
	if(f)return -k;return k;
}
const int N=2e5+10;
int n,Q,w,r,vis[N];
bool del[N];
ll a[N],b[N],ans,x[N];
vector<int>g[N];
struct node{
	int w,r,se,k;
};queue<node>q;
void dfs(int k,ll sum){
	if(sum>=ans)return ;
	if(k==(1<<n)-1){
		ans=min(ans,sum);
		return ;
	}
	for(int i=0;i<n;++i){
		if(!(k&(1<<i))){
			int cnt=0;
			vector<int>ve;
			for(int j:g[i+1]){
				if(!(k&(1<<j-1)))++cnt;
				else ve.pb(x[j]);
			}
			if(cnt>1)continue;
			sort(ve.begin(),ve.end(),greater<int>());
			if(ve.size()>=2){
				x[i+1]=min(b[i+1],a[i+1]+ve[0]+ve[1]);
				dfs(k|(1<<i),max(sum,x[i+1]));
			}
			else if(ve.size()==1){
				x[i+1]=min(a[i+1]+ve[0],b[i+1]);
				dfs(k|(1<<i),max(sum,x[i+1]));
			}
			else{
				x[i+1]=min(a[i+1],b[i+1]);
				dfs(k|(1<<i),max(sum,x[i+1]));
			}
		}
	}
	return ;
}
inline void stt(int st){
	q.push({w,r,st,1<<st-1});
	for(int i=1;i<=n;++i)vis[i]=2;
	while(q.size()){
		auto now=q.front();
		q.pop();
		if(!--vis[now.se])continue;
		if(!now.w){
			for(int i=1;i<=n;++i)x[i]=0;
			dfs(now.k,0);
			continue;
		}
		for(auto i:g[now.se])q.push({now.w-1,now.r,i,now.k|(1<<i-1)});
		if(!now.r)continue;
		for(int i=0;i<n;++i){
			if(now.k&(1<<i))q.push({now.w,now.r-1,i+1,now.k});
		}
	}
	return ;
}
signed main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	int c=read(),T=read();
	while(T--){
		cin>>n>>Q;
		for(int i=1;i<=n;++i){
			g[i].clear();
		}
		for(int i=1;i<=n;++i)a[i]=read(),b[i]=read();
		for(int i=1;i<n;++i){
			int u=read(),v=read();
			g[u].pb(v);
			g[v].pb(u);
		}
		while(Q--){
			w=read(),r=read();
			ans=1e18;
			for(int i=1;i<=n;++i)stt(i);
			cout<<ans<<" ";
		}
	}
	return 0;
}
//90+60+8+8?=166?
/*
0 1
5 4
2 5
2 5
2 5
2 5
2 5
1 2
1 3
1 4
1 5
0 0


*/
