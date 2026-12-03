#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
#define mid ((l+r)>>1)
const ll N = 5e5 + 5;
ll c,t,n,q,a[N],x[N],b,y,r,ls,rs,mx,idx,tot,wz,f,s[N],d[N],qp,tr[N<<2],g[N];
//void build(ll x,ll l,ll r){
//	if(l==r){
//		tr[x]=a[l]-d[l-1];
//		return ;
//	}
//	build(x<<1,l,mid);
//	build(x<<1|1,mid+1,r);
//	tr[x]=max(tr[x<<1],tr[x<<1|1]);
//}
//ll qry(ll x,ll l,ll r,ll ml,ll mr,ll v){
//	if(tr[x]<v) return n+1;
//	
//}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>n>>q,mx=0;
		g[0]=-1e18;
		for(ll i=1;i<=n;i++) cin>>a[i],mx=max(mx,a[i]),d[i]=d[i-1]+a[i],g[i]=max(g[i-1],a[i]-d[i-1]);
		for(ll i=1;i<=n;i++) cin>>x[i],s[i]=s[i-1]+x[i]-x[i-1];
		for(ll i=n;i>=1;i--) s[i]-=x[1];
		if(15<=c&&c<=17){
			//	build(1,1,n);
			while(q--){
				cin>>b>>y>>r,wz=y;
				if(y<x[1]){
					qp=x[1]-wz;
					rs=lower_bound(s+1,s+n+1,r-qp)-s;
					if(rs>n||s[rs]+qp>r) rs--;
					if(rs){
						qp=upper_bound(g+1,g+rs+1,b)-g;
						if(g[qp]<=b) qp++;
						if(g[rs]<=b) qp=rs+1;
						if(g[1]>b) qp=1;
						b+=d[qp-1];//找最左的>点
					}   
				}
				cout<<b<<" ";
			}
			cout<<"\n";
		}else{
			while(q--){
				cin>>b>>y>>r,idx=1,wz=y;
				rs=lower_bound(x+1,x+n+1,y)-x;
				if(y>x[n]){
					cout<<b<<" ";
					continue;
				}
				rs=max(rs,1LL);
				ls=rs-1,f=0;
				while(1){
					tot=0;
					if(idx){
						while(wz<x[n]&&rs<=n&&r>0&&idx){
							if(b>=mx){
								qp=wz-x[1];
								f=lower_bound(s+rs,s+n+1,r+qp)-s;
								if(s[f]>r+qp||f>n) f--;
								if(f>=rs) b+=d[f]-d[rs-1];
								f=1,tot=0;
								break;
							}
							if(r>=x[rs]-wz){
								if(b>=a[rs]) b+=a[rs],tot++,r-=x[rs]-wz,wz=x[rs],rs++;
								else idx=0,r-=x[rs]-wz,wz=x[rs];
							}else r-=x[rs]-wz;
							//	cout<<"kkk";
						}
						if(r<0) break;
					}else{
						while(wz>x[1]&&ls>=1&&r>0&&!idx){
							if(b>=mx){
								qp=wz-x[1]; 
								f=lower_bound(s+1,s+ls+1,qp-r)-s;
								if(f<1) f++;
								if(f>=1) b+=d[ls]-d[f-1];
								f=1,tot=0;
								break;
							}
							if(r>=wz-x[ls]){
								if(b>=a[ls]) b+=a[ls],tot++,r-=wz-x[ls],wz=x[ls],ls--;
								else idx=1,r-=wz-x[ls],wz=x[ls];
							}else r-=wz-x[ls];
						}
						if(r<0) break;
					}
					if(f&&!tot) break;
					else f=1;
				}
				cout<<b<<" ";
			}
			cout<<"\n";
		}
	}
	return 0;
}