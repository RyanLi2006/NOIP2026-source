#include<bits/stdc++.h>
#define int long long
#define lk k<<1
#define rk k<<1|1
using namespace std;
const int N=5e5+5,inf=1e15+5;
int n,q;
struct node{ int a,x; }p[N];
int qz[N],hz[N];
int ans[N];
int qtree[N<<2],htree[N<<2];
void qup(int k){ qtree[k]=max(qtree[lk],qtree[rk]); }
void qbuild(int l,int r,int k){
	if(l==r){
		qtree[k]=p[l].a-qz[l-1];
		return ;
	}
	int mid=(l+r)>>1;
	qbuild(l,mid,lk);
	qbuild(mid+1,r,rk);
	qup(k);
}
int q_query(int x,int y,int w,int l,int r,int k){
	if(l==r&&qtree[k]>w) return l;
	else if(l==r) return n+1;
	if(x<=l&&y>=r){
		if(qtree[k]<=w) return n+1;
		else{
			int mid=(l+r)>>1;
			if(qtree[lk]>w) return q_query(x,y,w,l,mid,lk);
			else return q_query(x,y,w,mid+1,r,rk);
		}
	}
	int mid=(l+r)>>1,as=n+1;
	if(x<=mid) as=min(as,q_query(x,y,w,l,mid,lk));
	if(y>mid&&as==n+1) as=min(as,q_query(x,y,w,mid+1,r,rk));
	return as;
}
void hup(int k){ htree[k]=max(htree[lk],htree[rk]); }
void hbuild(int l,int r,int k){
	if(l==r){
		htree[k]=p[l].a-hz[l+1];
		return ;
	}
	int mid=(l+r)>>1;
	hbuild(l,mid,lk);
	hbuild(mid+1,r,rk);
	hup(k);
}
int h_query(int x,int y,int w,int l,int r,int k){
	if(l==r&&htree[k]>w) return l;
	else if(l==r) return 0;
	if(x<=l&&y>=r){
		if(htree[k]<=w) return 0;
		else{
			int mid=(l+r)>>1;
			if(htree[rk]>w) return h_query(x,y,w,mid+1,r,rk);
			else return h_query(x,y,w,l,mid,lk);
		}
	}
	int mid=(l+r)>>1,as=0;
	if(y>mid) as=max(as,h_query(x,y,w,mid+1,r,rk));
	if(x<=mid&&as==0) as=max(as,h_query(x,y,w,l,mid,lk));
	return as;
}
void solve(){
	cin>>n>>q;
	for(int i=1;i<=n;i++) cin>>p[i].a;
	for(int i=1;i<=n;i++) cin>>p[i].x;
	qz[0]=0;
	p[0]={0,-inf};
	for(int i=1;i<=n;i++) qz[i]=qz[i-1]+p[i].a;
	hz[n+1]=0;
	p[n+1]={0,inf};
	for(int i=n;i>=1;i--) hz[i]=hz[i+1]+p[i].a;
	qbuild(1,n,1);
	hbuild(1,n,1);
	for(int i=1;i<=q;i++){
		int b,y,tim,op=1,px;
		cin>>b>>y>>tim;
		int lx=0,rx=n+1;
		while(lx<=rx){
			int mid=(lx+rx)>>1;
			if(p[mid].x>y) rx=mid-1;
			else lx=mid+1;
		}
		swap(lx,rx);
		int pf=0;
		while(!((op==1&&rx==n+1)||(op==0&&lx==0))){
			int nxt;
			if(pf>2) goto ed;
			if(op==1){
				nxt=q_query(rx,n,b-qz[rx-1],1,n,1);
				if(nxt==rx) pf++;
				int cst=p[nxt].x-y;
				if(cst>tim){
					y+=tim;
					int ld=0,rd=n+1;
					while(ld<=rd){
						int mid=(ld+rd)>>1;
						if(p[mid].x<=y) ld=mid+1;
						else rd=mid-1;
					}
					if(rd>=rx) b+=qz[rd]-qz[rx-1];
					goto ed;
				}else{
					tim-=cst;
					y=p[nxt].x;
					b+=qz[nxt-1]-qz[rx-1];
					rx=nxt;
				}
				if(rx==n+1) goto ed;
				op=0;
			}else{
				nxt=h_query(1,lx,b-hz[lx+1],1,n,1);
				if(nxt==lx) pf++;
				int cst=y-p[nxt].x;
				if(cst>tim){
					y-=tim;
					int ld=0,rd=n+1;
					while(ld<=rd){
						int mid=(ld+rd)>>1;
						if(p[mid].x>=y) rd=mid-1;
						else ld=mid+1;
					}
					if(ld<=lx) b+=hz[ld]-hz[lx+1];
					goto ed;
				}else{
					tim-=cst;
					y=p[nxt].x;
					b+=hz[nxt+1]-hz[lx+1];
					lx=nxt;
				}
				if(lx==0) goto ed;
				op=1;
			}
		}
		ed:
		ans[i]=b;
	}
	for(int i=1;i<q;i++) cout<<ans[i]<<' ';
	cout<<ans[q]<<'\n';
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	int c,T;
	cin>>c>>T;
	while(T--) solve();
	return 0;
}
