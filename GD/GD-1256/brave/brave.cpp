#include <bits/stdc++.h>
#define up(a,b,c) for(int (a)=(b);(a)<=(c);(a)++)
#define dn(a,b,c) for(int (a)=(b);(a)>=(c);(a)--)
#define fst first
#define sed second
#define pref static inline
using namespace std;
using ll=long long;using pii=pair<int,int>;using vi=vector<int>;
namespace my{
	const int N=5e5+5;
	const ll inf=1e18;
	int n,q;ll a[N],x[N],s[N],f[N][20];int lg[N];
	pref ll sum(int l,int r){
		if(l>r)return 0;
		if(l>n)return 0;
		return s[min(r,n)]-s[max(l-1,0)];
	}
	pref ll dist(ll x,ll y){
		return abs(x-y);
	}
	pref ll Max(ll x,ll y){
		return (x>y)?(x):(y);
	}
	pref ll query(int l,int r){
		if(l>r)return -inf;
		int k=lg[r-l+1];
		return Max(f[l][k],f[r-(1<<k)+1][k]);
	}
	pref void initial(){
		lg[1]=0;
		up(i,2,N-1)lg[i]=lg[i>>1]+1;
	}
	pref void SOLVE(int Case){
		cin>>n>>q;
		s[0]=0;up(i,1,n)cin>>a[i],s[i]=s[i-1]+a[i],f[i][0]=a[i];up(i,1,n)cin>>x[i];x[0]=-inf,x[n+1]=inf;
		up(j,1,19)up(i,1,n-(1<<j)+1)f[i][j]=Max(f[i][j-1],f[i+(1<<(j-1))][j-1]);
		while(q--){
			ll b,y,t;cin>>b>>y>>t;
			ll now=b;
			int L=upper_bound(x+1,x+1+n,y)-x-1,R=L+1;
			while(now>=a[L]||now>=a[R]){
				ll pnow=now;
				bool end=true;
				while(now>=a[R]&&end&&y<x[n]&&dist(y,x[R])<=t){
					end=false;
					dn(i,19,0){
						int nxt=R+(1<<i)-1;
						ll d=dist(y,x[nxt]);
						if(nxt<=n&&d<=t){
							ll mx=query(R,nxt);
							if(mx<=now)t-=d,now+=sum(R,nxt),R=nxt+1,y=x[nxt],end=true;
						}
					}
				}
				if(R>n||(now>=a[R]&&dist(y,x[R])>t))break;
				if(R<=n)t-=dist(y,x[R]),y=x[R];
				if(t<0)break;
				end=true;
				while(now>=a[L]&&end&&y>x[1]&&dist(x[L],y)<=t){
					end=false;
					dn(i,19,0){
						int nxt=L-(1<<i)+1;
						ll d=dist(y,x[nxt]);
						if(nxt>=1&&d<=t){
							ll mx=query(nxt,L);
							if(mx<=now)t-=d,now+=sum(nxt,L),L=nxt-1,y=x[nxt],end=true;
						}
					}
				}
				if(L<1||(now>=a[L]&&dist(x[L],y))>t)break;
				if(L>=1)t-=dist(x[L],y),y=x[L];
				if(t<0)break;
				if(pnow==now)break;
			}
//			cout<<now<<'\n';
			cout<<now<<" \n"[q==0];
		}
	}
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);cin.tie(nullptr);cout.tie(nullptr);
	int _=1;cin>>_>>_;
	my::initial();
	up(i,1,_)my::SOLVE(i);return 0;
}
