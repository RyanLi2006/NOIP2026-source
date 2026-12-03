#include <bits/stdc++.h>
#define int long long
using namespace std;
namespace Sol1{
	int n,q,a[200005],b[200005];
	vector<int> vc[200005];
	int ff[200005];
	void dfs0(int now,int fa){
		ff[now]=fa;
		for(auto v:vc[now]){
			if(v==fa) continue;
			dfs0(v,now);
		}
	}
	int w[200005],tmin;
	array<int,3> surmax[200005];
	array<int,3> wmax[200005];
	struct deletable_heap{
		priority_queue<int> add,del;
		void push(int x){
			add.push(x);
		}
		void pull(int x){
			del.push(x);
		}
		int top(){
			while(!del.empty()&&add.top()==del.top()) add.pop(),del.pop();
			return add.top();
		}
		void clear(){
			while(!add.empty()) add.pop();
			while(!del.empty()) del.pop();
		}
	}pq;
	inline void insert(array<int,3> &x,int y){
		if(y>x[0]){
			x[2]=x[1],x[1]=x[0],x[0]=y;
		}
		else if(y>x[1]){
			x[2]=x[1],x[1]=y;
		}
		else if(y>x[2]){
			x[2]=y;
		}
	}
	inline void delt(array<int,3> &x,int y){
		if(y==x[0]) x[0]=x[1],x[1]=x[2],x[2]=0;
		else if(y==x[1]) x[1]=x[2],x[2]=0;
		else if(y==x[2]) x[2]=0;
	}
	void dfs1(int now,int fa){
		surmax[now]={0,0,0};
		wmax[now]={0,0,0};
		for(auto v:vc[now]){
			if(v==fa) continue;
			dfs1(v,now);
			insert(surmax[now],w[v]);
			insert(wmax[now],wmax[v][0]);
		}
		w[now]=min(a[now]+surmax[now][0]+surmax[now][1],b[now]);
		insert(wmax[now],w[now]);
	}
	void dfs2(int now,int fa){
		tmin=min(tmin,wmax[now][0]); //cout<<w[now]<<" "<<surmax[now][0]<<" "<<surmax[now][1]<<" "<<surmax[now][2]<<" "<<now<<" "<<pq.top()<<"\n";
		for(auto v:vc[now]){
			if(v==fa) continue;
			array<int,2> tmaxn={surmax[now][0],surmax[now][1]};
			if(w[v]==surmax[now][1]) tmaxn={surmax[now][0],surmax[now][2]};
			if(w[v]==surmax[now][0]) tmaxn={surmax[now][1],surmax[now][2]};
			int twn=min(a[now]+tmaxn[0]+tmaxn[1],b[now]);
			array<int,3> tmpwmax=wmax[now];
			delt(tmpwmax,w[now]); delt(tmpwmax,wmax[v][0]);
			int contmax=max(tmpwmax[0],twn);
			array<int,3> rem=surmax[v],remw=wmax[v];
			insert(surmax[v],twn);
			insert(wmax[v],contmax);
			delt(wmax[v],w[v]);
			w[v]=min(a[v]+surmax[v][0]+surmax[v][1],b[v]);
			insert(wmax[v],w[v]);
			dfs2(v,now);
			surmax[v]=rem; wmax[v]=remw;
			w[v]=min(a[v]+surmax[v][0]+surmax[v][1],b[v]);
		}
	}
	int wld[200005],wlu[200005];
	int ban[200005];
	void dfsb(int now,int fa){
		ban[now]=1;
		for(auto v:vc[now]){
			if(v==fa) continue;
			dfsb(v,now);
		}
	}
	vector<pair<int,int>> pr[200005];
	int dep[200005],hson[200005],tag[200005];
	void dfsd(int now,int fa){
		dep[now]=dep[fa]+1;
		for(auto v:vc[now]){
			if(v==fa||ban[v]) continue;
			dfsd(v,now);
		}
	}
	void dfs3(int now,int fa){
		dep[now]=1,hson[now]=0;
		for(auto v:vc[now]){
			if(v==fa||ban[v]) continue;
			dfs3(v,now);
			if(dep[v]>=dep[now]) dep[now]=dep[v]+1,hson[now]=v;
		}
		tag[hson[now]]=1;
		// cout<<now<<" "<<dep[now]<<" "<<hson[now]<<"\n";
	}
	int remlen[200005],top,ed;
	void getpr(int val){
		top=0; 
		// cout<<val<<" "; for(int i=1;i<=n;i++) cout<<ban[i]; cout<<"\n";
		int rt=-1,ntdis=-1; for(int i=1;i<=n;i++) if(!ban[i]) rt=i,tag[i]=0,ntdis+=2;
		if(rt==-1){
			for(int i=0;i<=n;i++){
				pr[i].push_back({0,val});
			}
			ed=1;
			return ;
		}
		dfsd(rt,0);
		for(int i=1;i<=n;i++) if(!ban[i]&&dep[i]>dep[rt]) rt=i;
		dfs3(rt,0);
		for(int i=0;i<=n;i++) remlen[i]=0;
		for(int i=1;i<=n;i++) if(!ban[i]&&!tag[i]) remlen[top++]=dep[i];
		sort(remlen,remlen+n+1); reverse(remlen,remlen+n+1);
		for(int i=0;i<=n;i++){
			ntdis-=remlen[i];
			pr[i].push_back({ntdis,val});
		}
	}
	void solve(){
		cin>>n>>q; for(int i=0;i<=n;i++) vc[i].clear(),pr[i].clear(),ban[i]=0; ed=0; cerr<<n<<"\n";
		for(int i=1;i<=n;i++) cin>>a[i]>>b[i];
		for(int i=1;i<n;i++){
			int u,v; cin>>u>>v;
			vc[u].push_back(v);
			vc[v].push_back(u);
		}
		if(n==1){
			while(q--){
				int qw,qr; cin>>qw>>qr;
				cout<<0<<"\n";
			}
			return ;
		}
		dfs0(1,0);
		vector<pair<int,int>> oper;
		for(int i=2;i<=n;i++){
			tmin=1e18; pq.clear(); //cout<<"wld "<<i<<"\n";
			dfs1(i,ff[i]); dfs2(i,ff[i]);
			wld[i]=tmin;
			oper.push_back({tmin,i});
			tmin=1e18; pq.clear(); //cout<<"wlu "<<i<<"\n";
			dfs1(ff[i],i); dfs2(ff[i],i);
			wlu[i]=tmin;
			oper.push_back({tmin,-i});
		}
		sort(oper.begin(),oper.end());
		getpr(0);
		for(auto v:oper){
			if(v.second>0) dfsb(v.second,ff[v.second]);
			else dfsb(ff[-v.second],-v.second);
			getpr(v.first);
			if(ed) break;
		}
		for(int i=0;i<=n;i++) reverse(pr[i].begin(),pr[i].end());
		while(q--){
			int qw,qr; cin>>qw>>qr;
			qr=min(qr,n);
			int pos=upper_bound(pr[qr].begin(),pr[qr].end(),pair<int,int>{qw+1,-1})-pr[qr].begin()-1;
			cout<<pr[qr][pos].second<<" ";
		}
		cout<<"\n";
	}
}
signed main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	int c,T; cin>>c>>T;
	while(T--){
		// if(T){
		// 	int n,q; cin>>n>>q;
		// 	for(int i=1,x,y;i<=n;i++) cin>>x>>y;
		// 	for(int i=1,x,y;i<n;i++) cin>>x>>y;
		// 	for(int i=1,x,y;i<=q;i++) cin>>x>>y;
		// 		continue;
		// }
		// if(c<=10) 
			Sol1::solve();
	}
	return 0;
}