#include<bits/stdc++.h>

using namespace std;

ifstream fin("bomb.in");
ofstream fout("bomb.out");
#define cin fin
#define cout fout
#define endl '\n'

using ll=long long;
const int N=2e5+9;
const int Q=1e6+9;
const int inf=1e9+7;

vector<int> e[N];
int a[N],b[N],qw[Q],qr[Q],n,q;

namespace Brute{
	const int N=2e3+9;

	int w[N],mxw[N],dep[N],fa[N];
	inline void DFS(int x){
		mxw[x]=0;
		int fmx=0,smx=0;
		for(int y:e[x]){
			if(y==fa[x]) continue ;
			fa[y]=x;
			dep[y]=dep[x]+1;
			DFS(y);
			if(w[y]>fmx) smx=fmx,fmx=w[y];
			else if(w[y]>smx) smx=w[y];
			mxw[x]=max(mxw[x],mxw[y]);
		}
		w[x]=min<ll>(ll(a[x])+fmx+smx,b[x]);
		mxw[x]=max(mxw[x],w[x]);
	}
	int ans[N<<1][N],h[N],hson[N],ord[N],cnt[N];
	inline void Work(int x){
		fa[x]=0,dep[x]=0;
		DFS(x);
		iota(ord+1,ord+n+1,1);
		sort(ord+1,ord+n+1,[](int x,int y){
			if(mxw[x]!=mxw[y]) return mxw[x]>mxw[y];
			else return dep[x]<dep[y];
		});
		for(int i=1;i<=n;i++){
			int res=i+1<=n?mxw[ord[i+1]]:0;
			
			for(int j=1;j<=i;j++) h[ord[j]]=0,hson[ord[j]]=0;
			for(int j=i;j>1;j--){
				if(h[ord[j]]+1>h[fa[ord[j]]]){
					h[fa[ord[j]]]=h[ord[j]]+1;
					hson[fa[ord[j]]]=ord[j];
				}
			}
			cnt[h[x]]++;
			for(int j=i;j>1;j--) if(hson[fa[ord[j]]]!=ord[j]) cnt[h[ord[j]]+1]++;
			
			// cout<<" # "<<x<<' '<<i<<" | "<<ord[i]<<' '<<res<<endl;

			int use=i-1<<1,tot=0;
			for(int j=0;j<=n;j++){
				while(cnt[j]--){
					use-=j;
					tot++;
					ans[use][tot]=min(ans[use][tot],res);

					// cout<<" -> "<<use<<' '<<tot<<endl;
				}
				cnt[j]=0;
			}
		}
	}
	inline void Solve(){
		for(int i=0;i<=(n<<1);i++){
			for(int j=0;j<=n;j++) ans[i][j]=inf;
		}

		for(int i=1;i<=n;i++) Work(i);

		for(int i=0;i<=(n<<1);i++){
			for(int j=0;j<=n;j++){
				if(i) ans[i][j]=min(ans[i][j],ans[i-1][j]);
				if(j) ans[i][j]=min(ans[i][j],ans[i][j-1]);
			}
		}

		for(int i=1;i<=q;i++){
			qw[i]=min(qw[i],n<<1);
			qr[i]=min(qr[i]+1,n);
			// cout<<i<<" | "<<qw[i]<<' '<<qr[i]<<" | "<<ans[qw[i]][qr[i]]<<endl;
			cout<<ans[qw[i]][qr[i]]<<' ';
		}
		cout<<endl;
	}
}

inline void Solve(){
	cin>>n>>q;
	for(int i=1;i<=n;i++) cin>>a[i]>>b[i];
	for(int i=1,u,v;i<n;i++){
		cin>>u>>v;
		e[u].push_back(v);
		e[v].push_back(u);
	}
	for(int i=1;i<=q;i++) cin>>qw[i]>>qr[i];

	if(n<=2000) Brute::Solve();

	for(int i=1;i<=n;i++) e[i].clear();
}

signed main(){
	int c,T;
	cin>>c>>T;
	while(T--) Solve();

	return 0;
}