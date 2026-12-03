#include<bits/stdc++.h>
typedef long long ll;
using namespace std;
#define N 500008
int c,t,n,q;
ll a[N],x[N],y,r,psl,psr;
ll b,pre[N],suf[N];bool ps,fst;
struct segment_tree{
	int l,r;
	ll mxprd,mxsfd;
	//max pre delta  and  max suf delta
}tr[1048588];
void build_tree(int node,int l,int r){
	tr[node].l=l;tr[node].r=r;
	if(l==r){
		tr[node].mxprd=a[l]-pre[l-1];
		tr[node].mxsfd=a[l]-suf[l+1];
		return;
	}
	int mid=(l+r)>>1;
	build_tree(node<<1,l,mid);
	build_tree(node<<1|1,mid+1,r);
	tr[node].mxprd=max(tr[node<<1].mxprd,tr[node<<1|1].mxprd);
	tr[node].mxsfd=max(tr[node<<1].mxsfd,tr[node<<1|1].mxsfd);
}
int prask(int node,ll key,int llim){
	if(llim==n+1||tr[node].mxprd<=key) return n+1;
	if(tr[node].l>=llim){
		if(tr[node].l==tr[node].r) return tr[node].l;
		if(tr[node<<1].mxprd>key) return prask(node<<1,key,llim);
		else return prask(node<<1|1,key,llim);
	}
	int mid=(tr[node].l+tr[node].r)>>1;
	if(mid<llim) return prask(node<<1|1,key,llim);
	int res1=prask(node<<1,key,llim);
	if(res1==n+1) return prask(node<<1|1,key,llim);
	else return res1;
}
int sfask(int node,ll key,int rlim){
	if(rlim==0||tr[node].mxsfd<=key) return 0;
	if(tr[node].r<=rlim){
		if(tr[node].l==tr[node].r) return tr[node].l;
		if(tr[node<<1|1].mxsfd>key) return sfask(node<<1|1,key,rlim);
		else return sfask(node<<1,key,rlim);
	}
	int mid=(tr[node].l+tr[node].r)>>1;
	if(mid>=rlim) return sfask(node<<1,key,rlim);
	int res1=sfask(node<<1|1,key,rlim);
	if(res1==0) return sfask(node<<1,key,rlim);
	else return res1;
}
void renew(){
	for(int i=0;i<=n+1;i++) a[i]=x[i]=pre[i]=suf[i]=0;
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cin>>c>>t;
//	int cnt=0;
	while(t--){
//		cnt++;
		cin>>n>>q;
		for(int i=1;i<=n;i++) cin>>a[i];
		for(int i=1;i<=n;i++) cin>>x[i];
//		if(cnt==147){
//			cerr<<n<<'\n';
//			for(int i=1;i<=n;i++) cerr<<a[i]<<' ';
//			cerr<<'\n';
//			for(int i=1;i<=n;i++) cerr<<x[i]<<' ';
//			cerr<<'\n';
//		}
		x[n+1]=LLONG_MAX>>1;x[0]=LLONG_MIN>>1;
		for(int i=1;i<=n;i++) pre[i]=pre[i-1]+a[i];
		for(int i=n;i;i--) suf[i]=suf[i+1]+a[i];
		pre[n+1]=pre[n];suf[0]=suf[1];
		//	be careful while dealing with useless data in the end
		//	be careful with long-long-related items
		build_tree(1,1,n);
		for(int i=1;i<=q;i++){
			cin>>b>>y>>r;ps=0;fst=1;
//			if(cnt==147) cerr<<b<<" "<<y<<" "<<r<<"\n";
			psl=lower_bound(x+1,x+n+1,y)-x-1;psr=psl+1;//(psl,psr)
			while(r>=0){
				if(ps==0){
					//	towards front
					ll stp=prask(1,b-pre[psr-1],psr);
					if(x[stp]-y>r){
						int rmst=min(upper_bound(x+1,x+n+1,y+r)-x-1,stp);
						if(rmst>=psr) b+=pre[rmst]-pre[psr-1];
						break;
					}
					if(stp==psr&&!fst) break;
					r-=x[stp]-y;y=x[stp];
					b+=pre[stp-1]-pre[psr-1];
					psr=stp;
				}
				else{
					//	towards back
					ll stp=sfask(1,b-suf[psl+1],psl);
					if(y-x[stp]>r){
						int lmst=max(lower_bound(x+1,x+n+1,y-r)-x,stp);
						if(lmst<=psl) b+=suf[lmst]-suf[psl+1];
						break;
					}
					if(stp==psl) break;
					r-=y-x[stp];y=x[stp];
					b+=suf[stp+1]-suf[psl+1];
					psl=stp;
				}
				ps^=1;fst=0;
			}
			cout<<b<<' ';
		}
		cout<<'\n';
		renew();
	}
	return 0;
}
