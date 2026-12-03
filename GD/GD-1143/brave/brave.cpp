#include<bits/stdc++.h>
#define int long long
#define x first
#define y second
using namespace std;
const int N=2e6+10,mod=998244353;
typedef pair<int,int> pii;
typedef long long ll;
/*

*/
int C,T=1;
int n,q,a[N],x[N],vis[N];
void Case1(){
	int tot=0;
	while(q--){ ++tot;
		int v,l,r,p,w,dx=1,nw; cin>>v>>p>>w;
		r=lower_bound(x+1,x+n+1,p)-x,l=r-1;
		if(r==n+1){
			cout<<v<<" ";
			continue;
		}
		w-=x[r]-p,nw=r;
		while(w>=0&&0<=nw&&nw<=n){
			if(a[nw]>v&&vis[nw]==tot) break;
			vis[nw]=tot;
			if(a[nw]>v){
				w-=x[r]-x[l];
				nw=dx?l:r; dx^=1;
			}
			else{
				v+=a[nw];
				if(dx) ++nw,++r,w-=x[nw]-x[nw-1];
				else --nw,--l,w-=x[nw+1]-x[nw];
			}
		}
		cout<<v<<" ";
	} cout<<"\n";
}
int pre[N],sum[N];
void CaseC(){
	for(int i=1;i<=n;i++) 
		pre[i]=max(pre[i-1],a[i]-sum[i-1]),
		sum[i]=sum[i-1]+a[i];
	while(q--){
		int v,p,w,r; cin>>v>>p>>w;
		w-=x[1]-p,r=upper_bound(pre+1,pre+n+1,v)-pre-1;
		if(x[r]-x[1]>w) r=upper_bound(x+1,x+n+1,w+x[1])-x-1;
		cout<<v+sum[r]<<" ";
	} cout<<"\n";
}
struct node{int vp,vs;
	node operator + (const node&u)const{return {max(vp,u.vp),max(vs,u.vs)};}
}tr[N];
int sms[N],smp[N];
void bld(int u=1,int l=1,int r=n){
	if(l==r) return tr[u]={a[l]-smp[l-1],a[l]-sms[l+1]},void();
	int mid=(l+r)>>1;bld(u<<1,l,mid),bld(u<<1|1,mid+1,r);
	tr[u]=tr[u<<1]+tr[u<<1|1];
}
node qry(int pl,int pr,int u=1,int l=1,int r=n){
	if(pl<=l&&r<=pr) return tr[u]; int mid=(l+r)>>1;
	if(pl<=mid&&mid<pr) return qry(pl,pr,u<<1,l,mid)+qry(pl,pr,u<<1|1,mid+1,r);
	return pl<=mid?qry(pl,pr,u<<1,l,mid):qry(pl,pr,u<<1|1,mid+1,r);
}
int fr(int p,int v){
	int l=p,r=n,res=n+1;
	while(l<=r){
		int mid=(l+r)>>1;
		node q=qry(p,mid);
		if(q.vp>v) res=mid,r=mid-1;
		else l=mid+1;
	}
	return res;
}
int fl(int p,int v){
	int l=1,r=p,res=0;
	while(l<=r){
		int mid=(l+r)>>1;
		node q=qry(mid,p);
		if(q.vs>v) res=mid,l=mid+1;
		else r=mid-1;
	}
	return res;
}
void Case(){
	sms[n+1]=smp[0]=0; int tot=0;
	for(int i=1;i<=n;i++) smp[i]=smp[i-1]+a[i];
	for(int i=n;i;i--)    sms[i]=sms[i+1]+a[i]; bld();
	while(q--){ ++tot;
		int v,l,r,p,w,dx=1,nw; cin>>v>>p>>w;
		r=lower_bound(x+1,x+n+1,p)-x,l=r-1;
		if(r==n+1){
			cout<<v<<" ";
			continue;
		}
		w-=x[r]-p,nw=r;
		while(w>=0&&0<=nw&&nw<=n){
			if(dx){
				int nr=fr(nw,v-smp[nw-1]);
				if(nr==nw&&vis[nw]==tot) break;
				if(x[nr]-x[nw]>w){
					r=upper_bound(x+1,x+n+1,w+x[nw])-x-1;
					v+=smp[r]-smp[nw-1]; break;
				}
				if(nr==n+1){v+=smp[n]-smp[nw-1]; break;}
				w-=x[nr]-x[nw],v+=smp[nr-1]-smp[nw-1],r=nw=nr; vis[nw]=tot;
				dx=0,nw=l,w+=x[r]-x[l];
			}
			else{
				int nl=fl(nw,v-sms[nw+1]);
				if(nl==nw&&vis[nw]==tot) break;
				if(x[nw]-x[nl]>w){
					l=upper_bound(x+1,x+n+1,x[nw]-w)-x-1;
					v+=sms[l]-sms[nw+1]; break;
				}
				if(nl==0){v+=smp[nw]; break;}
				w-=x[nw]-x[nl],v+=sms[nl+1]-sms[nw+1],l=nw=nl; vis[nw]=tot;
				dx=1,nw=r,w+=x[r]-x[l];
			}
		}
		cout<<v<<" ";
	}
	cout<<"\n";
}
void Lain(){
	cin>>n>>q; a[n+1]=0;
	for(int i=1;i<=n;i++) cin>>a[i];
	for(int i=1;i<=n;i++) cin>>x[i],vis[i]=0; 
	x[n+1]=x[n]; x[0]=x[1];
	if(15<=C&&C<=17) return CaseC();
	else if(C<=12) return Case1();
	return Case();
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0);
	cin>>C>>T;
	while(T--) Lain();
	return 0;
}

