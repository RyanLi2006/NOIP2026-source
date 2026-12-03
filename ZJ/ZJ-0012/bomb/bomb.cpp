#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef unsigned long long ull;

#define fi first
#define se second
#define pb emplace_back
inline ll read(){
	ll x=0,f=1; char ch=getchar();
	while(ch>'9'||ch<'0'){ if(ch=='-')f=-1; ch=getchar(); }
	while(ch>='0'&&ch<='9') x=x*10+ch-'0',ch=getchar();
	return x*f;
}
template<typename T>void chkmin(T &a,const T &b){ a=min(a,b); }
template<typename T>void chkmax(T &a,const T &b){ a=max(a,b); }
const int mod=1e9+7;
inline void addmod(int &x){ if(x>=mod)x-=mod; }
inline void upd(int &a,ull b){ a=(a+b)%mod; }

const int N=200005;

int n,q,u[N],v[N];
ll a[N],b[N],au[N],av[N];

bool vis[N];
vector<pair<int,int>>E[N];

ll dp[N],ex[N];

void dfs(int x,int fa){
	// cout<<"now dfs "<<x<<","<<fa<<endl;
	multiset<ll,greater<ll>>S;
	for(auto [y,i]:E[x])if(y!=fa){
		dfs(y,x);
		S.emplace(dp[y]);
	}
	ll now=a[x];
	if(S.size()>=1)now+=*S.begin();
	if(S.size()>=2)now+=*next(S.begin());
	ex[x]=dp[x]=min(now,b[x]);
	for(auto [y,i]:E[x])if(y!=fa)chkmax(dp[y],ex[y]);
}
ll ans;
void dfs2(int x,int fa,ll up,ll Ex){
	multiset<ll,greater<ll>>S={up};
	multiset<ll,greater<ll>>EE={Ex};
	for(auto [y,i]:E[x])if(y!=fa){
		S.emplace(dp[y]),EE.emplace(ex[y]);
	}

	ll now=a[x];	
	if(S.size()>=1)now+=*S.begin();
	if(S.size()>=2)now+=*next(S.begin());
	chkmin(now,b[x]);

	chkmin(ans,max(*EE.begin(),now));

	for(auto [y,i]:E[x])if(y!=fa){
		// assert(S.find(dp[y])!=S.end());
		S.erase(S.find(dp[y]));
		EE.erase(EE.find(ex[y]));
		ll now=a[x];
		
		if(S.size()>=1)now+=*S.begin();
		if(S.size()>=2)now+=*next(S.begin());

		dfs2(y,x,min(now,b[x]),max(min(now,b[x]),*EE.begin()));
		S.emplace(dp[y]);
		EE.emplace(ex[y]);
	}
}

int d[N],mxd[N],son[N],node;

ll dep[N];
void find1(int x,int fa){
	if(dep[x]>dep[node])node=x;
	for(auto [y,i]:E[x])if(y!=fa&&!vis[y]){
		dep[y]=dep[x]+1;
		find1(y,x);
	}
}
int sum;
vector<int>red;

void find2(int x,int fa){
	son[x]=0;
	for(auto [y,i]:E[x])if(y!=fa&&!vis[y]){
		find2(y,x);
		sum+=2;
		if(!son[x]||mxd[y]>mxd[son[x]])son[x]=y;
	}
	mxd[x]=(son[x]?mxd[son[x]]+1:0);
	for(auto [y,i]:E[x])if(y!=fa&&y!=son[x]&&!vis[y])red.pb(mxd[y]+1);
}
void procedure(){
	n=read(),q=read();
	for(int i=1;i<=n;i++)a[i]=read(),b[i]=read(),E[i].clear();
	for(int i=1;i<n;i++){
		// int u=read(),v=read();
		u[i]=read(),v[i]=read();
		E[u[i]].pb(v[i],i),E[v[i]].pb(u[i],i);
	}

	for(int i=1;i<n;i++){
		dfs(u[i],v[i]);
		ans=4e18;
		dfs2(u[i],v[i],0,0);
		au[i]=ans;

		dfs(v[i],u[i]);
		ans=4e18;
		dfs2(v[i],u[i],0,0);
		av[i]=ans;
		// cout<<"edge "<<u[i]<<"->"<<v[i]<<" ans: "<<au[i]<<","<<av[i]<<endl;
	}

	while(q--){
		int w=read(),r=read();
		// cout<<"query"<<endl;
		ll L=0,R=1e9,ans=1e9;

		auto check=[&](ll M){
			for(int i=1;i<=n;i++)vis[i]=0;
			// cout<<"M="<<M<<endl;
			queue<int>q;
			auto add=[&](int x){
				if(d[x]!=1)return false;
				for(auto [y,i]:E[x])if(!vis[y]){
					ll need;
					if(x==u[i])need=au[i];else need=av[i]; 
					if(need<=M)return true;
					else return false;
				}
				// cout<<"checking "<<x<<" failed"<<endl;
				assert(0);
			};
			for(int i=1;i<=n;i++){
				d[i]=E[i].size();
				if(add(i))q.push(i);	
			}
			int T=n-1;
			while(T&&!q.empty()){
				T--; int x=q.front(); vis[x]=1;q.pop();
				// cout<<"delete node "<<x<<endl;
				for(auto [y,i]:E[x])if(!vis[y]){
					d[y]--;
					if(add(y))q.push(y);
				}
			}
			if(!T) return true;

			int rt=0;
			for(int i=1;i<=n;i++)if(!vis[i]){
				rt=i;
				break;
			}
			if(!rt) return false;

			// cout<<"rt="<<rt<<endl;

			dep[rt]=0, node=rt;
			find1(rt,0);

			// cout<<"node="<<node<<endl;
			sum=0, red.clear();
			find2(node,0);
			sum-=mxd[node];

			// cout<<"mxd="<<mxd[node]<<endl;
			// cout<<"sum="<<sum<<endl;

			if(!r) return sum<=w;	
			int pos=min(r,(int)red.size())-1;
			nth_element(red.begin(),red.begin()+pos,red.end());
			for(int i=0;i<=pos;i++)sum-=red[i];
			return sum<=w;
		};
		// check(0);
		while(L<=R){
			ll M=(L+R)>>1;
			for(int i=1;i<=n;i++)d[i]=E[i].size(),vis[i]=1;
			if(check(M)) {
				ans=M;
				R=M-1;
			}else
				L=M+1;
		}
		printf("%lld ",ans);
	}
	puts("");
}
int main(){
	assert(freopen("bomb.in","r",stdin));
	assert(freopen("bomb.out","w",stdout));
	ll c=read(),T=read();
	while(T--)procedure();
}