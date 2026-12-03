#include<bits/stdc++.h>
#define file(x) freopen(x".in","r",stdin);\
				freopen(x".out","w",stdout);
#define int long long
using namespace std;
const int N=5e5+5;
int a[N],x[N],lsh[N],len,n,q;
int sum[N<<2],ans[N<<2],ned[N<<2],sa[N];
void pushup(int u){
	sum[u]=sum[u<<1]+sum[u<<1|1];
	ans[u]=max(ans[u<<1],ans[u<<1|1]-sum[u<<1]);
	ned[u]=max(ned[u<<1|1],ned[u<<1]-sum[u<<1|1]);
}
void build(int u=1,int l=1,int r=n){
	if(l==r){
		sum[u]=ans[u]=ned[u]=a[l];
		return ;
	}
	int mid=(l+r)>>1;
	build(u<<1,l,mid);
	build(u<<1|1,mid+1,r);
	pushup(u);
}
pair<int,int> findr(int p,int v,int u=1,int l=1,int r=n){
	// cout<<"findr("<<p<<","<<v<<","<<l<<','<<r<<")\n";
	if(l==r){
		// cout<<l<<' '<<v<<' '<<ans[u]<<' '<<v+(v>=ans[u])*sum[u]<<'\n';
		if(v>=ans[u]) return make_pair((v>=ans[u])*r,v+(v>=ans[u])*sum[u]);
		else return make_pair(-1,v);
	}
	if(p<=l&&v>=ans[u]) return make_pair(r,v+sum[u]);
	int mid=(l+r)>>1;
	if(mid<p) return findr(p,v,u<<1|1,mid+1,r);
	pair<int,int> lres=findr(p,v,u<<1,l,mid);
	if(lres.first==mid){
		pair<int,int> rres=findr(p,lres.second,u<<1|1,mid+1,r);
		if(rres.first!=-1) return rres;
	}
	return lres;
}
pair<int,int> findl(int p,int v,int u=1,int l=1,int r=n){
	if(l==r){
		if(v>=ned[u]) return make_pair((v>=ned[u])*l,v+(v>=ned[u])*sum[u]);
		else return make_pair(-1,v);
	}
	if(r<=p&&v>=ned[u]) return {l,v+sum[u]};
	int mid=(l+r)>>1;
	if(p<=mid) return findl(p,v,u<<1,l,mid);
	pair<int,int> lres=findl(p,v,u<<1|1,mid+1,r);
	if(lres.first==mid+1){
		pair<int,int> rres=findl(p,lres.second,u<<1,l,mid);
		if(rres.first!=-1) return rres;
	}
	return lres;
}
int query(int b,int y,int r){
	int p=lower_bound(lsh+1,lsh+len+1,y)-lsh-1;
	if(p>n) return b;
	int L=p-1,R=p,d=1,flag=0,pl=x[L],pr=x[R];
	r-=pr-y;
	while(r>=0){
		flag++;
		if(flag>2) return b;
		if(d==1&&R>n) return b;
		if(d==0&&L<=0) return b;
		// cout<<"now: "<<L<<' '<<R<<' '<<d<<' '<<b<<'\n';
		if(d==1){
			pair<int,int> res=findr(R,b);
			// cout<<R<<' '<<res.first<<' '<<b<<' '<<res.second<<'\n';
			if(res.first==-1){
				d^=1;
				r-=pr-pl;
				continue;
			}
			if(res.first<n&&r>=x[res.first+1]-pr){
				b=res.second;
				R=res.first+1;
				r-=x[R]-pr;
				pr=x[R];
			}
			else{
				int ll=R-1,rr=res.first+1;
				while(ll+1<rr){
					int mid=(ll+rr)>>1;
					if(x[mid]-pr<=r) ll=mid;
					else rr=mid;
				}
				return b+sa[ll]-sa[R-1];
			}
			d^=1;flag=0;
			r-=pr-pl;
		}
		else{
			pair<int,int> res=findl(L,b);
			if(res.first==-1){
				d^=1;
				r-=pr-pl;
				continue;
			}
			if(res.first>0&&r>=pl-x[res.first-1]){
				b=res.second;
				L=res.first-1;
				r-=pl-x[L];
				pl=x[L];
			}
			else{
				int ll=res.first-1,rr=L+1;
				while(ll+1<rr){
					int mid=(ll+rr)>>1;
					if(pl-x[mid]<=r) rr=mid;
					else ll=mid;
				}
				return b+sa[L]-sa[rr-1];
			}
			d^=1;flag=0;
			r-=pr-pl;
		}
	}
	return b;
}
int b[N],y[N],r[N];
inline int read(){
	int x=0,f=1;char ch=getchar();
	while(!isdigit(ch)){
		if(ch=='-') f=-1;
		ch=getchar();
	}
	while(isdigit(ch)){
		x=x*10+ch-'0';
		ch=getchar();
	}
	return x*f;
}
void write(int x){
	if(!x) return ;
	if(x>9) write(x/10);
	putchar(x%10+'0');
}
void work(){
	len=0;
	n=read(),q=read();
	for(int i=1;i<=n;i++) a[i]=read(),sa[i]=sa[i-1]+a[i];
	lsh[++len]=x[0]=-1e15-1,lsh[++len]=x[n+1]=1e15+1;
	for(int i=1;i<=n;i++) x[i]=read(),lsh[++len]=x[i];
	for(int i=1;i<=q;i++) b[i]=read(),y[i]=read(),r[i]=read();
	sort(lsh+1,lsh+len+1);
	len=unique(lsh+1,lsh+len+1)-lsh-1;
	build();
	for(int i=1;i<=q;i++){
		int res=query(b[i],y[i],r[i]);
		if(res==0) putchar('0');else write(res);
		putchar(' ');
	}
	putchar('\n');
}
signed main(){
	file("brave");
	int c,t;
	cin>>c>>t;
	while(t--)
		work();
	return 0;
}