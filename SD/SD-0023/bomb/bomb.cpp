#include<bits/stdc++.h>
#define umap unordered_map
#define mset multiset
#define fi first
#define se second
#define pb push_back
#define mkp make_pair
#define yes cout<<"Yes\n"
#define no cout<<"No\n"
#define all(x) (x).begin(),(x).end()
#define tmin(a,b) (a)=min((a),(b))
#define tmax(a,b) (a)=max((a),(b))
#define cout(x) cout<<fixed<<setprecision(x)

using namespace std;
typedef long long LL;typedef pair<int,int> PII;
typedef vector<int> vi;typedef vector<PII> vp;
typedef array<int,3> a3;typedef vector<a3> va3;

const int N=2e5+5,Inf=1e9+7;
int n,q,a[N],b[N];
vi g[N];

namespace sub1{
	bool vis[N],bel[N];
	int fa[N];
	int find(int x){
		return fa[x]==x?x:fa[x]=find(fa[x]);
	}
	vi nd;
	void dfs(int u,int fa){
		nd.pb(u);
		bel[u]=1;
		vis[u]=1;
		for(auto v:g[u]){
			if(v==fa||vis[v]) continue;
			dfs(v,u);
		}
	}
	PII dfs2(int u,int fa){
		PII res={0,0};
		int ma1=0,ma2=0;
		for(auto v:g[u]){
			if(v==fa||!bel[v]) continue;
			PII r=dfs2(v,u);
			tmax(res.se,r.se);
			if(ma1<r.fi){
				ma2=ma1,ma1=r.fi;
			}else{
				tmax(ma2,r.fi);
			}
		}
		res.fi=min(a[u]+ma1+ma2,b[u]);
		tmax(res.se,res.fi);
		return res;
	}
	void solve(int w,int r){
		int ans=Inf;
		for(int s=0;s<(1<<n);s++){
			int cnt1=0,cnt2=0,maa;
			for(int i=1;i<=n;i++){
				if(s>>i-1&1){
					cnt1++;
					cnt2+=max((int)g[i].size()-2,0);
					tmax(maa,max((int)g[i].size()-2,0));
					vis[i]=1;
					for(auto j:g[i]){
						if(vis[j]){
							fa[find(i)]=find(j);
						}
					}
				}else{
					vis[i]=0;
				}
			}
			cnt2-=maa;
			if(cnt1-1>w||cnt2>r) break;
			bool flag=0;
			for(int i=1,x=-1;i<=n;i++){
				if(vis[i]){
					if(x==-1){
						x=find(i);
					}else if(x!=find(i)){
						flag=1;
						break;
					}
				}
			}
			if(flag){
				break;
			}
			int res=0;
			for(int i=1;i<=n;i++){
				if(!vis[i]){
					nd.clear();
					dfs(i,0);
					int mi=Inf;
					for(auto v:nd){
						tmin(mi,dfs2(v,0).se);
					}
					tmax(res,mi);
					for(auto v:nd){
						bel[v]=0;
					}
				}
			}
			tmin(ans,res);
//			cout<<s<<" "<<res<<"\n";
		}
		cout<<ans<<" ";
	}
}

void clear(){
}
void solve(int Case){
	cin>>n>>q;
	for(int i=1;i<=n;i++){
		cin>>a[i]>>b[i];
	}
	for(int i=1,u,v;i<n;i++){
		cin>>u>>v;
		g[u].pb(v),g[v].pb(u);
	}
	for(int w,r;q--;){
		cin>>w>>r;
		if(Case<=2){
			sub1::solve(w,r);
		}
	}
	cout<<"\n";
}
signed main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	int c,t;cin>>c>>t;
	while(t--) clear(),solve(c);
	return 0;
}
/*
12:00 ~ 
*/

