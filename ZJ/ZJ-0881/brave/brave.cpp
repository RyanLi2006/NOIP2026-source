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
	const int N=5e5+5;
	int n,q;
	ll att[N],sum[N],idx[N];
	struct stmap{
		ll f[20][N],g[20][N];
		int Log[N];
		stmap(){REP(i,2,5e5)Log[i]=Log[i>>1]+1;}
		void Init(){
			REP(i,1,n)f[0][i]=att[i]-sum[i-1];
			REP(i,1,n)g[0][i]=att[i]+sum[i];
			REP(j,1,Log[n])REP(i,1,n-(1<<j)+1)
				f[j][i]=max(f[j-1][i],f[j-1][i+(1<<j-1)]),
				g[j][i]=max(g[j-1][i],g[j-1][i+(1<<j-1)]);
		}
		ll ask(int l,int r,int o){
			if(l>r)return-INF;
			int k=Log[r-l+1];
			return o?max(f[k][l],f[k][r-(1<<k)+1]):
					 max(g[k][l],g[k][r-(1<<k)+1]);
		}
		int findl(ll x,int now){
			int l=1,r=now;
			ll val=x+sum[now-1];
			while(l<r){
				int mid=l+r>>1;
				ask(mid,now-1,0)>val?l=mid+1:r=mid;
			}
			return l;
		}
		int findr(ll x,int now){
			int l=now,r=n;
			ll val=x-sum[now];
			while(l<r){
				int mid=l+r+1>>1;
				ask(now+1,mid,1)>val?r=mid-1:l=mid;
			}
			return l;
		}
	}st;
	int findl(ll t,ll now){
		return lower_bound(idx+1,idx+n+1,now-t)-idx;
	}
	int findr(ll t,ll now){
		return upper_bound(idx+1,idx+n+1,now+t)-idx-1;
	}
	void main(int IdX){
		cin>>n>>q;
		REP(i,1,n)cin>>att[i];
		REP(i,1,n)cin>>idx[i];
		REP(i,1,n)sum[i]=sum[i-1]+att[i];
		idx[0]=-INF,st.Init();
		REP(i,1,q){
			ll ak,id,tim;
			cin>>ak>>id>>tim;
			int now=lower_bound(idx+1,idx+n+1,id)-idx-1;
			int o=1,L=now+1,R=now,lstL=-1,lstR=-1;
			tim+=id-idx[R];
			while(1)
				if(o){
					int r1=findr(tim,idx[now]);
					int r2=st.findr(ak,now);
					int r=min(r1,r2);
					ak+=sum[r]-sum[now];
					ll cst=idx[r+1]-idx[now]+idx[r+1]-idx[L];
					if(r==r1||r==lstR||tim<cst)break;
					tim-=cst,lstR=R=r,now=L,o=0;
				}else{
					int l1=findl(tim,idx[now]);
					int l2=st.findl(ak,now);
					int l=max(l1,l2);
					ak+=sum[now-1]-sum[l-1];
					ll cst=idx[now]-idx[l-1]+idx[R]-idx[l-1];
					if(l==l1||l==lstL||tim<cst)break;
					tim-=cst,lstL=L=l,now=R,o=1;
				}
			cout<<ak<<" \n"[i==q];
		}
	}
}
signed main(){
	cin.tie(0)->sync_with_stdio(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,T=1;cin>>c>>T;
	while(T--)WuJy::main(c);
	return 0;
}
