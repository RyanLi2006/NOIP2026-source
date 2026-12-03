#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define maxn 500010
#define ls (now*2)
#define rs (now*2+1)
#define Mid ((l+r)/2)

ll c,t,n,q,b,y,r,x[maxn],a[maxn],sum[maxn],zhen[maxn],Max[maxn<<2];

ll lb(ll k){
	ll l=1,r=n;
	if(k<x[1]) return 1;
	if(k>x[n]) return n+1;
	while(l<r){
		ll mid=(l+r)/2;
		if(k<x[mid]) r=mid;
		else l=mid+1;
	}
	return l;
}

void build(ll now,ll l,ll r){
	if(l==r){
		Max[now]=zhen[l];
		return;
	}
	build(ls,l,Mid);
	build(rs,Mid+1,r);
	Max[now]=max(Max[ls],Max[rs]);
	return;
}

ll query(ll L,ll R,ll l,ll r,ll now){
	if(l>=L&&r<=R) return Max[now];
	ll ans=-1e12;
	if(Mid>=L) ans=max(ans,query(L,R,l,Mid,ls));
	if(Mid+1<=R) ans=max(ans,query(L,R,Mid+1,r,rs));
	return ans;
}

int main(){
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=4*n+10;i++) Max[i]=-1e12;
		for(int i=1;i<=n;i++) cin>>a[i];
		for(int i=1;i<=n;i++) cin>>x[i];
		for(int i=1;i<=n;i++) sum[i]=a[i]+sum[i-1];
		for(int i=1;i<=n;i++) zhen[i]=a[i]-=sum[i-1];
		build(1,1,n);
		while(q--){
			cin>>b>>y>>r;
			ll pos=lb(y);
			if(c<=9||(c>=13&&c<=14)||c>=20||(c>=18&&c<=19)){
				ll s=pos-1,e=pos,type=1,fs=0,fe=0;
				while(1){
					if(fs>=2||fe>=2) break;
					if(type==1){
						if(e==n+1) break;
						if(x[e]-y>r) break;
						r-=x[e]-y,y=x[e];
						if(b<a[e]){
							fe++;
							type=0;
							continue;
						}
						fe=0;
						b+=a[e++];
					}
					else{
						if(!s) break;
						if(y-x[s]>r) break;
						r-=y-x[s],y=x[s];
						if(b<a[s]){
							fs++;
							type=1;
							continue;
						}
						fs=0;
						b+=a[s--];
					}
				}
				cout<<b<<' ';
			}
			if(c>=10&&c<=12){
				ll s=pos-1,e=pos,type=1,fs=0,fe=0;
				while(1){
					if(b>=30) break;
					if(fs>=2||fe>=2) break;
					if(type==1){
						if(e==n+1) break;
						if(x[e]-y>r) break;
						r-=x[e]-y,y=x[e];
						if(b<a[e]){
							fe++;
							type=0;
							continue;
						}
						fe=0;
						b+=a[e++];
					}
					else{
						if(!s) break;
						if(y-x[s]>r) break;
						r-=y-x[s],y=x[s];
						if(b<a[s]){
							fs++;
							type=1;
							continue;
						}
						fs=0;
						b+=a[s--];
					}
				}
				if(b>=30){
					if(type==1&&e!=n+1){
						ll l=e,R=n;
						while(l<R){ll mid=(l+R+1)/2;
							if(x[mid]-y<=r) l=mid;
							else R=mid-1;
						}
						if(x[l]-y<=r) b+=sum[l]-sum[e-1];
					}
					if(type==0&&s!=0){
						ll l=1,R=s;
						while(l<R){
							ll mid=(l+R)/2;
							if(y-x[mid]<=r) R=mid;
							else l=mid+1;
						}
						if(y-x[l]<=r) b+=sum[s]-sum[l-1];
					}
				}
				cout<<b<<' ';
			} 
			if((c>=15&&c<=17)||c==0){
				ll L=1,R=n;
				if(x[1]-y>r||a[1]>b){
					cout<<b<<' ';
					continue;
				}
				while(L<R){
					ll mid=(L+R+1)/2;
//					cout<<L<<' '<<R<<'\n';
					if(x[mid]-y<=r&&b>=query(1,mid,1,n,1)) L=mid;
					else R=mid-1;	
				}
				cout<<b+sum[L]<<' ';
			}
		}
		cout<<'\n';
	}
	return 0;
}
/*
12 1
5 1
1 1 1 1 1
1 2 3 4 5
30 0 111
*/
