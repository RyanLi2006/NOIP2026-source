#include<bits/stdc++.h>
using namespace std;
#define sc cerr
#define rep(i,l,r) for(auto i=(l);i<=(r);i++)
#define irep(i,l,r) for(auto i=(l);i>=(r);i--)
#define qlog(x) {sc<<#x<<" = "<<(x)<<"\n";}
#define qloga(a,l,r) {sc<<#a<<": "; rep(I,l,r){sc<<a[I]<<" ";} sc<<"\n";}
#define qlogS(a) {sc<<#a<<": "; for(const auto &I:(a)){sc<<I<<" ";} sc<<"\n";}
typedef long long ll;

int TC;

constexpr int N=2e5+10;
int n,q;
ll a[N],b[N];

vector<int> to[N];
bool rc[13][13][(1<<12)+10];
bool rc2[13][13][(1<<12)+10];
bool ok[(1<<12)+10];

ll query(ll w1,ll w2){
	rep(j,0,w2+2)rep(u,0,n+1)rep(S,0,(1<<n)+1)rc[j][u][S]=0;
	rep(i,1,n)rc[0][i][1<<(i-1)]=1;

	w1=min(w1,(ll)n*n);
	w2=min(w2,(ll)n);

	rep(i,1,w1){
		rep(j,0,w2+2)rep(u,0,n+1)rep(S,0,(1<<n)+1)rc2[j][u][S]=0;
		rep(j,0,w2)rep(u,1,n)rep(S,0,(1<<n)-1)if(rc[j][u][S]){
			rep(v,1,n)if(S>>(v-1)&1)rc[j+1][v][S]=1;
		}
		rep(j,0,w2)rep(u,1,n)rep(S,0,(1<<n)-1)if(rc[j][u][S]){
			for(int v:to[u])rc2[j][v][S|(1<<v-1)]=1;
			rc2[j][u][S|(1<<u-1)]=1;
		}
		swap(rc2,rc);
	}
	memset(ok,0,sizeof(ok));
	rep(j,0,w2)rep(u,1,n)rep(S,0,(1<<n)-1)if(rc[j][u][S]){
		ok[S]=1;
	}
	ll Fans=9e18;
	irep(S,(1<<n)-1,0)if(ok[S]){
		int pc=__builtin_popcount(S);
		if(pc==n)return 0;
		if(pc==n-1){
			rep(u,1,n)if(~S>>(u-1)&1){
				Fans=min(Fans,min(a[u],b[u]));
				break;
			}
			continue;
		}
		rep(u,1,n)if(~S>>(u-1)&1){
			{
				int cnt=0;
				for(int x:to[u])cnt+=(~S>>(x-1)&1);
				if(cnt>1)continue;
			}

			rep(v,1,n)if(u!=v && (~S>>(v-1)&1)){
				{
					int cnt=0;
					for(int x:to[u])if(x!=u)cnt+=(~S>>(x-1)&1);
					if(cnt>1)continue;
				}

				ll A=min(a[u],b[u]);
				ll B=min(a[v]+A,b[v]);
				ll ans=max(A,B);
				rep(k,1,n)if(u!=k && v!=k)if(~S>>(k-1)&1){
					ans=max(ans,min(a[k]+A+B,b[k]));
				}
				Fans=min(Fans,ans);
			}
		}
	}
	return Fans;
}

void solve(){
	cin>>n>>q;
	rep(i,1,n)cin>>a[i]>>b[i];
	rep(i,1,n-1){
		int u,v; cin>>u>>v;
		to[u].push_back(v);
		to[v].push_back(u);
	}
	while(q--){
		ll w1,w2;
		cin>>w1>>w2;
		cout<<query(w1,w2)<<" ";
	}
	cout<<"\n";
}

signed main(){
	(void)!freopen("bomb.in","r",stdin);
	(void)!freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(0); cin.tie(0);

	int T; cin>>TC>>T;
	while(T--)solve();
}
