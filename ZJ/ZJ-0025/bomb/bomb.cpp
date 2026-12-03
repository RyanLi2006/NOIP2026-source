#include<bits/stdc++.h>
using namespace std;
#define pb push_back
// #define int long long 
int c,t,n,q;
const int nn=2000+5;
int a[nn],b[nn];
vector<int> e[nn];
const int inf=2e9;
int ans[nn][nn];
int bfu[nn],bfv[nn];
int resss=inf,no;
int w[nn];
int mx=0;
void solve(int x,int fa){
	vector<int> ve;
	for(int v:e[x]){
		if(v==no) continue;
		if(v==fa) continue;
		solve(v,x);
		ve.pb(w[v]);
	}
	sort(ve.begin(),ve.end(),greater<int>());
	long long nowa=a[x];
	if(ve.size()==1) nowa+=ve[0];
	else if(ve.size()>=2){
		nowa+=ve[0]+ve[1];
	}
	w[x]=min(nowa,1ll*b[x]);
	mx=max(mx,w[x]);
}
void dfs(int x,int fa){
	for(int v:e[x]){
		if(v==fa) continue;
		dfs(v,x);
	}
	mx=0;
	solve(x,0);
	resss=min(resss,mx);
}
inline int getans(int x,int fa){
	resss=inf;
	no=fa;
	dfs(x,fa);
	return resss;
}
int dad[nn];
void dfsc(int x,int fa){
	dad[x]=fa;
	for(int v:e[x]){
		if(v==fa) continue;
		dfsc(v,x);
	}
}
bool vis[nn];
int dep[nn];
int cnt[nn];
int maxx=0;
void dfs2(int x,int fa){
	dep[x]=0;
	int cntt=0;
	for(int v:e[x]){
		if(v==fa) continue;
		if(!vis[v]) continue;
		dfs2(v,x);
		cntt++;
		dep[x]=max(dep[x],dep[v]+1);
		cnt[dep[v]+1]++;
		maxx=max(maxx,dep[v]+1);
	}
	if(fa){
		cnt[dep[x]]--;
	}
}
int res[nn<<1][nn];
void chkmn(int &u,int v){
	u=min(u,v);
}
signed main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i]>>b[i];
		}
		for(int i=1;i<n;i++){
			int u,v;
			cin>>u>>v;
			bfu[i]=u,bfv[i]=v;
			e[u].pb(v),e[v].pb(u);
		}
		for(int i=1;i<n;i++){
			ans[bfu[i]][bfv[i]]=getans(bfu[i],bfv[i]);
			ans[bfv[i]][bfu[i]]=getans(bfv[i],bfu[i]);
		}
		for(int i=0;i<=(2*n);i++){
			for(int j=0;j<=n;j++) res[i][j]=inf;
		}
		// cerr<<"???"<<endl;
		for(int i=1;i<=n;i++){
			// cerr<<i<<endl;
			// if(i==2) cerr<<"???"<<endl;
			dfsc(i,0);
			// cerr<<i<<endl;
			vector<int> ve;
			// cerr<<i<<endl;
			int tot=0;
			// cerr<<i<<endl;
			for(int po:e[i]) ve.pb(po);
			for(int j=1;j<=n;j++) vis[j]=0;
			// cerr<<i<<endl;
			vis[i]=1;
			// cerr<<i<<endl;
			while(1){
				// cerr<<ve.size()<<endl;
				// for(int ys:ve) cout<<ys<<' ';
					// cout<<endl;
				int u=0;
				for(int po:ve){
					if(ans[po][dad[po]]>ans[u][dad[u]]||u==0) u=po;
				}
				maxx=0;
				// for(int j=0;j<=n;j++) cnt[j]=0;
				dfs2(i,0);
				int tmp=tot,now=-1;
				chkmn(res[tmp][0],ans[u][dad[u]]);
				for(int j=maxx;j>=1;j--){
					// if(i==2){
					// 	cout<<"??? "<<j<<" "<<cnt[j]<<endl;
					// }
					for(int k=1;k<=cnt[j];k++){
						now++;
						tmp-=j;
						// if(ans[u][dad[u]]==0){
						// 	cout<<tmp<<" "<<now<<endl;
						// }
						// if(ans[u][dad[u]]==0){
						// 	cout<<i<<' '<<j<<" "<<" "<<tmp<<" ??? "<<now<<endl;
						// }
						chkmn(res[tmp][now],ans[u][dad[u]]);
					}
					cnt[j]=0;
				}
				if(ve.empty()) break;
				tot+=2;
				vector<int> to;
				for(int po:ve){
					if(po==u){
						for(int ys:e[po]){
							if(ys==dad[po]) continue;
							to.pb(ys);
						}
					}
					else{
						to.pb(po);
					}
				}
				vis[u]=1;
				ve=to;
			}
			// cerr<<i<<endl;
		}
		// cerr<<"???"<<endl;
		for(int i=0;i<=2*n;i++){
			for(int j=0;j<=n;j++){
				if(i)res[i][j]=min(res[i][j],res[i-1][j]);
				if(j) res[i][j]=min(res[i][j],res[i][j-1]);
			}
		}
		for(int ii=1;ii<=q;ii++){
			int w,r;
			cin>>w>>r;
			// if(ii==2) cerr<<w<<" "<<r<<endl;
			cout<<res[min(w,2*n)][min(n,r)]<<" ";
			// int ress=inf;
			// for(int i=0;i<=min(2*n,w);i++){
			// 	for(int j=0;j<=min(n,r);j++){
			// 		ress=min(ress,res[i][j]);
			// 	}
			// }
			// cout<<ress<<" ";
		}
		cout<<"\n";
		for(int i=1;i<=n;i++) e[i].clear();
			// cout<<"()()()"<<endl;
	}
	return 0;
}