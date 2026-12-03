#include<bits/stdc++.h>
#define REP(i,a,b) for(int i=(a);i<=(b);i++)
#define DEP(i,a,b) for(int i=(a);i>=(b);i--)
#define REPc(i,a,b,c) for(int i=(a);i<=(b);i+=(c))
#define DEPc(i,a,b,c) for(int i=(a);i>=(b);i-=(c))
#define MOD(a) (((a)%mod+mod)%mod)
#define ADD(a,b) (a)=(mod+(a)+(b))%mod
#define SUB(a,b) (a)=(mod+(a)-(b))%mod
#define MUL(a,b) (a)=(1ll*(a))*((b)%mod)%mod
#define MIN(a,b) (a)=min((a),(b))
#define MAX(a,b) (a)=max((a),(b))
#define ALL(a) (a).begin(),(a).end()
#define SZ(a) ((int)(a).size())
#define ll long long
#define ull unsigned long long
#define pii pair<int,int>
#define fi first
#define se second
#define INF 2000000000000000000
using namespace std;
namespace WuJy{
	const int N=4e5+5;
	int n,q;
	ll a[N],b[N];
	vector<int>adj[N];
	namespace CASE1{
		ll bom[4005],Max[4005];
		ll Min[4005][4005],cntleaf;
		void Init(int u,int fa,ll m1=0,ll m2=0,int son=0){
			Max[u]=0;
			for(int v:adj[u])if(v^fa){
				Init(v,u),son++;
				if(bom[v]>m1)m2=m1,m1=bom[v];
				else if(bom[v]>m2)m2=bom[v];
				MAX(Max[u],Max[v]),MAX(Max[u],bom[v]);
			}
			bom[u]=min(b[u],a[u]+m1+m2);
			cntleaf+=son==0;
		}
		void GetMin(int u,int fa,ll lim,pii&re){
			if(max(Max[u],bom[u])<=lim)return;
			int son=0;re.fi++;
			for(int v:adj[u])if(v^fa)GetMin(v,u,lim,re),son++;
			re.se+=son==0; 
		}
		void solve(){
			memset(Min,0x3f,sizeof Min);
			REP(i,1,n){
				cntleaf=0,Init(i,0);
				REP(j,1,n){
					pii re(0,0);
					GetMin(i,0,bom[j],re);
					MIN(Min[re.fi][re.se],bom[j]);
				}
				Min[n][cntleaf]=0;
			}
			REP(i,0,n)REP(j,0,n){
				if(i)MIN(Min[i][j],Min[i-1][j]);
				if(j)MIN(Min[i][j],Min[i][j-1]);
			}
			REP(i,1,q){
				int w,r;
				cin>>w>>r,MIN(w,n-1),MIN(r,n-1);
				cout<<Min[w+1][r+1]<<" \n"[i==q];
			}
		}
	}
	void Clear(){REP(i,1,n)adj[i].clear();}
	void main(int IdX){
		cin>>n>>q;
		REP(i,1,n)cin>>a[i]>>b[i];
		REP(i,2,n){
			int u,v;cin>>u>>v;
			adj[u].push_back(v);
			adj[v].push_back(u);
		}
		CASE1::solve(),Clear();
	}
}
signed main(){
	cin.tie(0)->sync_with_stdio(0);
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	int c,T=1;cin>>c>>T;
	while(T--)WuJy::main(c);
	return 0;
}
