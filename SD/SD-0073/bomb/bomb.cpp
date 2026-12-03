#include<bits/stdc++.h>
using namespace std;
const int N=15;
struct node{
	int u,v,nxt;
}e[N<<1];
int head[N],cnt;
void add(int u,int v){
	e[++cnt].u=u;
	e[cnt].v=v;
	e[cnt].nxt=head[u];
	head[u]=cnt;
}
#define ll long long
ll a[N],b[N];
int n,Q;
ll dis[N][N];
void dfsA(int now,int fa,int s,int dep){
	dis[s][now]=dep;
	for(int i=head[now],v;i;i=e[i].nxt){
		v=e[i].v;
		if(v==fa)continue;
		dfsA(v,now,s,dep+1);
	}
}
bool cmp(int _,int __){
	return _>__;
}
int du[N],bo[N];
ll wl[N];
queue<int>q;
ll ans=0x3f3f3f3f3f3f3f3f;
void dfsB(int bom,int now,int ls,int lr){
	if(ls==0&&lr==0){
		for(int i=1;i<=n;i++){
			du[i]=bo[i]=0;
		}
		for(int i=1;i<=n;i++){
			if((bom&(1<<(i-1))))continue;
			for(int j=head[i],v;j;j=e[j].nxt){
				if(bom&(1<<(v-1))){
					du[v]++;
				}
			}
		}
		for(int i=1;i<=n;i++){
			if(du[i]<=1&&(!(bom&(1<<(i-1)))))q.push(i);
		}
		vector<ll>mx;
		ll ma=0;
		while(!q.empty()){
			mx.clear();
			int now=q.front();q.pop();
			bo[now]=1;
			for(int i=head[now],v;i;i=e[i].nxt){
				v=e[i].v;
				if(bo[v])mx.push_back(wl[v]);
				else if(!(bom&(1<<(v-1)))){
					du[v]--;
					if(du[v]<=1)q.push(now);
				}
			}
			sort(mx.begin(),mx.end(),cmp);
			if(mx.size()>=2){
				wl[now]=min(a[now]+mx[0]+mx[1],b[now]);
			}
			else if(mx.size()==1){
				wl[now]=min(a[now]+mx[0],b[now]);
			}
			else wl[now]=min(a[now],b[now]);
			ma=max(ma,wl[now]);
		}
		ans=min(ans,ma);
		return;
	}
	for(int i=1;i<=n;i++){
		if(bom&(1<<(i-1)))continue;
		else{
			int ds=dis[now][i];
			dfsB(bom|(1<<(i-1)),i,ls-ds,lr);
			bool f=0;
			for(int j=head[i],v;j;j=e[j].nxt){
				v=e[j].v;
				if(bom&(1<<(v-1))){
					f=1;
					break;
				}
			}
			if(f)dfsB(bom|(1<<(i-1)),i,ls-1,lr-1);
		}
	}
}
void solve(){
	for(int i=1;i<=cnt;i++){
		e[i].u=e[i].v=e[i].nxt=0;
	}
	for(int i=1;i<=n;i++){
		head[i]=0;
	}
	cnt=0;
	cin>>n>>Q;
	for(int i=1;i<=n;i++)cin>>a[i]>>b[i];
	for(int i=1,u,v;i<n;i++){
		cin>>u>>v;
		add(u,v);add(v,u);
	}
	for(int i=1;i<=n;i++){
		dfsA(i,0,i,0);
	}
	for(int i=1,u,v;i<=Q;i++){
		ans=0x3f3f3f3f3f3f3f3f;
		cin>>u>>v;
		for(int j=1;j<=n;j++){
			dfsB(1<<(j-1),j,u,v);
		}
		cout<<ans<<' ';
	}
	cout<<'\n';
}
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	int cas,T;
	cin>>cas>>T;
	while(T--)solve(); 
	return 0;
}

