#include<bits/stdc++.h>
using namespace std;
int c,t,n,q,a[500005],x[500005],ls[20000005],rs[20000005],cnt,rt[2][500005];
long long s[500005],tr[20000005];
void upd(int &n,int o,int nl,int nr,int p,long long v){
	n=++cnt;
	tr[n]=max(tr[o],v);
	if(nl==nr) return;
	int mid=(nl+nr)>>1;
	if(p<=mid) upd(ls[n],ls[o],nl,mid,p,v),rs[n]=rs[o];
	else upd(rs[n],rs[o],mid+1,nr,p,v),ls[n]=ls[o];
}
int qpre(int n,int nl,int nr,long long v){
	if(!n || tr[n]<=v) return -1;
	if(nl==nr) return nl;
	int mid=(nl+nr)>>1;
	if(ls[n] && tr[ls[n]]>v) return qpre(ls[n],nl,mid,v);
	return qpre(rs[n],mid+1,nr,v);
}
int qsuf(int n,int nl,int nr,long long v){
	if(!n || tr[n]<=v) return -1;
	if(nl==nr) return nl;
	int mid=(nl+nr)>>1;
	if(rs[n] && tr[rs[n]]>v) return qsuf(rs[n],mid+1,nr,v);
	return qsuf(ls[n],nl,mid,v);
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%d%d",&c,&t);
	for(int tt=1;tt<=t;++tt){
		for(int i=0;i<=cnt;++i) ls[i]=rs[i]=tr[i]=0;
		tr[0]=-1e18;
		cnt=0;
		scanf("%d%d",&n,&q);
		for(int i=1;i<=n;++i) scanf("%d",&a[i]),s[i]=s[i-1]+a[i],upd(rt[0][i],rt[0][i-1],1,n,i,a[i]+s[i]);
		rt[1][n+1]=0;
		for(int i=n;i>=1;--i) upd(rt[1][i],rt[1][i+1],1,n,i,a[i]-s[i-1]);
		for(int i=1;i<=n;++i) scanf("%d",&x[i]);
		while(q--){
			long long b,ti,nowt=0,f=1,l,r,y;
			scanf("%lld%lld%lld",&b,&y,&ti);
			r=lower_bound(x+1,x+1+n,y)-x;
			l=r-1;
			while(ti>0 && b>=min(a[l],a[r])){
				if(f){
					if(r==n+1) break;
					int w=qpre(rt[1][r],1,n,b-s[r-1]),ww=upper_bound(x+1,x+1+n,y+ti)-(x+1);
					if(ww<r) break;
					if(w==-1){
						b+=s[ww]-s[r-1];
						break;
					}
					if(ww<w){
						b+=s[ww]-s[r-1];
						break;
					}
					b+=s[w-1]-s[r-1];
					r=w;
					ti=ti-(x[w]-y);
					y=x[w];
				}
				else{
					if(l==0) break;
					int w=qsuf(rt[0][l],1,n,b+s[l]),ww=lower_bound(x+1,x+1+n,y-ti)-x;
					if(ww>l) break;
					if(w==-1){
						b+=s[l]-s[ww-1];
						break;
					}
					if(ww>w){
						b+=s[l]-s[ww-1];
						break;
					}
					b+=s[l]-s[w];
					l=w;
					ti=ti-(y-x[w]);
					y=x[w];
				}
				f^=1;
			}
			printf("%lld",b);
			if(q) printf(" ");
		}
		printf("\n");
	}
	return 0;
}
