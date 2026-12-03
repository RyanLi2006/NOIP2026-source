#include<bits/stdc++.h>
using namespace std;
#define sc cerr
#define rep(i,l,r) for(auto i=(l);i<=(r);i++)
#define irep(i,l,r) for(auto i=(l);i>=(r);i--)
#define qlog(x) {sc<<#x<<" = "<<(x)<<"\n";}
#define qloga(a,l,r) {sc<<#a<<": "; rep(I,l,r){sc<<a[I]<<" ";} sc<<"\n";}
#define qlogS(a) {sc<<#a<<": "; for(const auto &I:(a)){sc<<I<<" ";} sc<<"\n";}
typedef long long ll;

constexpr int N=1e6+10;
constexpr ll INF=1e18;
int n,q,lg2[N];
ll a[N],p[N],la[N];
ll pre[N];
ll st[20][N];
ll st2[20][N];
// [0,n+1]

ll qmax(ll l,ll r){
	ll g=lg2[r-l+1];
	return max(st[g][l],st[g][r-(1<<g)+1]);
}
ll qmax2(ll l,ll r){
	ll g=lg2[r-l+1];
	return max(st2[g][l],st2[g][r-(1<<g)+1]);
}

ll query(ll b,ll y,ll t){
	ll l=lower_bound(p,p+2+n,y)-p, r=l-1;

	ll lst=-10;
	for(bool o=0;1;o=!o){
		if(o==0){
			int lim=upper_bound(p,p+2+n,y+t)-p;
			ll L=r+1,R=min(n+1,lim);
			if(L>R)break;
			while(L<R){
				ll mid=(L+R)/2;
				if(qmax(r+1,mid)>(b+pre[r]-pre[l-1])-pre[r])R=mid;
				else L=mid+1;
			}
			r=L-1;
			t-=(p[L]-y);
			y=p[L];
			if(t<=0)break;
		}else{
			int lim=lower_bound(p,p+2+n,y-t)-p-1;
			ll L=max(0,lim),R=l-1;
			if(L>R)break;
			while(L<R){
				ll mid=(L+R+1)/2;
				if(qmax2(mid,l-1)>(b+pre[r]-pre[l-1])+pre[l-1])L=mid;
				else R=mid-1;
			}
			l=L+1;
			t-=(y-p[L]);
			y=p[L];
			if(t<=0)break;
		}
		if(lst==r-l+1)break;
		lst=r-l+1;
	}
	return (b+pre[r]-pre[l-1]);
}
void solve(){
	cin>>n>>q;
	a[0]=a[n+1]=0;
	p[0]=-INF;
	p[n+1]=INF;
	rep(i,1,n)cin>>a[i],pre[i]=pre[i-1];
	rep(i,1,n)cin>>p[i];
	rep(i,1,n+1)pre[i]=pre[i-1]+a[i];

	rep(i,1,n)st[0][i]=a[i]-pre[i-1];
	rep(i,1,n)st2[0][i]=a[i]+pre[i];
	rep(g,1,19)for(int i=1;i+(1<<(g-1))<=n;i++){
		st[g][i]=max(st[g-1][i],st[g-1][i+(1<<(g-1))]);
	}
	rep(g,1,19)for(int i=1;i+(1<<(g-1))<=n;i++){
		st2[g][i]=max(st2[g-1][i],st2[g-1][i+(1<<(g-1))]);
	}
	rep(i,1,q){
		ll b,y,t; cin>>b>>y>>t;
		cout<<query(b,y,t)<<" \n"[i==q];
	}
}

signed main(){
	lg2[0]=-1; rep(i,1,N-1)lg2[i]=lg2[i>>1]+1;
	(void)!freopen("brave.in","r",stdin);
	(void)!freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0); cin.tie(0);

	int C,T; cin>>C>>T;
	while(T--)solve();
}
//struct brv{
//	ll b,t; // atk level/position/duration
//	ll y,l,r;
//	int id;
//};
//	int CNT=0;
//	for(brv &X:v){
//		cin>>X.b;
//		cin>>X.y;
//		cin>>X.t;
//		X.l=upper_bound(p,p+n+2,X.y)-p;
//		X.r=X.l-1;
//		id=++CNT;
//	}
	//vector<ll> lsh{-INF};
	//rep(i,1,n)lsh.push_back();
	//sort(lsh.begin(),lsh.end());
	//lsh.erase(unique(lsh.begin(),lsh.end()),lsh.end());

	//rep(i,1,n)la[i]=lower_bound(lsh.begin(),lsh.end(),a[i]-pre[i-1]-1)-lsh.begin();

//	for(int turn=1;v.size();turn++){
//		if(turn&1){
//			sort(v.begin(),b.end(),[&](const brv &A,const brv &B){
//				return A.r<B.r;
//			});
//			rep(i,1,n)b[i]=INF;
//			int j=(int)v.size()-1;
//			irep(i,n,1){
//				add(la[i],i);
//				for(;j>=0 && v[j].r>p[i-1];j--){
//					ll ly=lower_bound(lsh.begin(),lsh.end(),v[j].b-pre[v[j].r-1])-lsh.begin();
//					ly=query(ly);
//					if(ly==INF){
//						v[j].b+=pre[n]-pre[v[j].r-1];
//						v[j].t=0;
//					}else{
//						v[j].t-=(p[ly]-v[j].b);
//						if(v[j].t>=0){
//							v[j].b+=pre[ly-1]-pre[v[j].r-1]
//							v[j].r=ly;
//						}
//					}
//				}
//			}
//		}else{
//		}
//		nv.swap(v); nv.clear();
//	}
//}
//ll b[N];
//void add(int i,ll x){
//	for(;i<=n;i+=(i&-i))b[i]=min(b[i],x);
//}
//ll query(int i){
//	ll ans=INF;
//	for(;i;i-=(i&-i))ans=min(ans,b[i]);
//	return ans;
//}
