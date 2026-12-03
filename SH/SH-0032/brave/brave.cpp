#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll N=5e5+10;
ll c,t,n,q;
ll a[N],x[N];
ll sum[2][N];
class Node{
	private:
		ll l[N<<2],r[N<<2];
		ll maxn[N<<2];
		void _build(ll u,ll L,ll R,ll typ){
//			cout<<u<<" "<<L<<" "<<R<<"\n";
			l[u]=L,r[u]=R;
			if(L==R){
				if(typ==0) maxn[u]=a[L]-sum[typ][L-1];
				else maxn[u]=a[L]-sum[typ][L+1];
				return;
			}
			ll mid=(L+R)>>1;
			ll ls=u<<1,rs=u<<1|1;
			_build(ls,L,mid,typ);
			_build(rs,mid+1,R,typ);
			maxn[u]=max(maxn[ls],maxn[rs]);
		}
		ll _query(ll u,ll L,ll R,ll typ,ll val){
			if(L<1 || R>n || L>R) return -1;
			if(l[u]==r[u]){
//				cout<<"Yes\n";
				return l[u];
			}
			ll mid=(l[u]+r[u])>>1;
			ll ls=u<<1,rs=u<<1|1;
			if(L>mid){
				if(maxn[rs]>val) return _query(rs,L,R,typ,val);
				return typ==0?n+1:0;
			}else if(R<=mid){
				if(maxn[ls]>val) return _query(ls,L,R,typ,val);
				return typ==0?n+1:0;
			}else{
				if(typ==0){
//					cout<<u<<" "<<maxn[ls]<<" "<<val<<"\n";
					ll rec=n+1;
					if(maxn[ls]>val) rec=_query(ls,L,R,typ,val);
					if(rec==n+1 && maxn[rs]>val) rec=_query(rs,L,R,typ,val);
					return rec;
				}else{
					ll rec=0;
					if(maxn[rs]>val) rec=_query(rs,L,R,typ,val);
					if(rec==0 && maxn[ls]>val) rec=_query(ls,L,R,typ,val);
					return rec;
				}
			}
		}
	public:
		void build(ll L,ll R,ll typ){_build(1,L,R,typ);}
		ll query(ll L,ll R,ll typ,ll val){return _query(1,L,R,typ,val);}
}T[2];
ll cnt=0;
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout); 
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>c>>t;
	while(t--){
		cnt++;
		cin>>n>>q;
		for(ll i=1;i<=n;i++) cin>>a[i];
		for(ll i=1;i<=n;i++) cin>>x[i];
//		if(cnt==98){
//			cout<<"0 1\n"<<n<<" "<<q<<"\n";
//			for(ll i=1;i<=n;i++) cout<<a[i]<<" ";
//			cout<<"\n";
//			for(ll i=1;i<=n;i++) cout<<x[i]<<" ";
//			cout<<"\n";
//		}
		sum[0][0]=sum[1][n+1]=0;
		for(ll i=1;i<=n;i++) sum[0][i]=sum[0][i-1]+a[i];
		for(ll i=n;i>=1;i--) sum[1][i]=sum[1][i+1]+a[i];
		for(ll i=0;i<2;i++) T[i].build(1,n,i);
		x[0]=-1e10,x[n+1]=1e10;
		while(q--){
//			cout<<t<<" Yes\n";
			ll b,y,r,fc=0;
			cin>>b>>y>>r;
//			if(cnt==98) cout<<b<<" "<<y<<" "<<r<<"\n";
			ll rec[2];
			rec[0]=lower_bound(x+1,x+n+1,y)-x,rec[1]=rec[0]-1;
			if(x[rec[0]]-y>r || rec[0]==n+1){
				cout<<b<<" ";
				continue;
			}
			r-=(x[rec[0]]-y);
			ll now=rec[0];
			ll rep1=0,rep2=0;
			while(1){
//				cout<<fc<<" "<<r<<"\n";
				if(fc==0){
					ll wei=T[fc].query(rec[0],n,fc,b-sum[fc][rec[0]-1]);
//					cout<<fc<<" "<<now<<" "<<wei<<"\n";
//					cout<<fc<<" "<<now<<" "<<rec[0]<<" "<<wei<<"\n";
					if(wei==-1) break;
					if(rec[0]==wei){
						rep1++;
						if(rep1>=2) break;
					}
					if(x[wei]-x[now]>r){
						wei=upper_bound(x+1,x+n+1,x[now]+r)-x-1;
//						cout<<x[now]+r<<" "<<wei<<" +++\n";
						b+=sum[0][wei]-sum[0][rec[0]-1];
						break;
					}
					b+=sum[0][wei-1]-sum[0][rec[0]-1];
					fc^=1;
					r-=(x[wei]-x[now]);
					rec[0]=wei;
					now=wei;
					if(wei==n+1 || r<=0) break;
				}else{
					ll wei=T[fc].query(1,rec[1],fc,b-sum[fc][rec[1]+1]);
//					cout<<fc<<" "<<now<<" "<<wei<<"\n";
//					cout<<fc<<" "<<now<<" "<<rec[1]<<" "<<wei<<"\n";
					if(wei==-1) break;
					if(rec[1]==wei){
						rep2++;
						if(rep2>=2) break;
					}
//					cout<<wei<<" "<<now<<" "<<x[now]<<" "<<x[wei]<<" "<<x[now]-x[wei]<<"\n";
					if(x[now]-x[wei]>r){
						wei=lower_bound(x+1,x+n+1,x[now]-r)-x;
//						cout<<wei<<" "<<x[now]<<"\n";
						b+=sum[1][wei]-sum[1][rec[1]+1];
						break;
					}
					b+=sum[1][wei+1]-sum[1][rec[1]+1];
					fc^=1;
					r-=(x[now]-x[wei]);
					rec[1]=wei;
					now=wei;
					if(wei==0 || r<=0) break;
				}
			}
			cout<<b<<" ";
		}
		cout<<"\n";
	}
	return 0;
}
