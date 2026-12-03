#include<bits/stdc++.h>
using namespace std;
char buf[1000010],*p1,*p2;
#define gc() (p1==p2&&(p2=(p1=buf)+fread(buf,1,1000000,stdin))?EOF:*p1++)
long long read(){
	long long x=0,f=1;
	char ch=gc();
	while(ch<'0'||ch>'9'){
		if(ch=='-') f=-1;
		ch=gc();
	}
	while(ch>='0'&&ch<='9') x=(x<<1)+(x<<3)+(ch-48),ch=gc();
	return x*f;
}
long long mr[2000010],sum[500010],ml[2000010];
long long a[500010],x[500010];
void build(int p,int l,int r){
	if(l==r){
		mr[p]=a[l]*2-sum[l];
		ml[p]=a[l]+sum[l];
		return;
	}
	int mid=l+r>>1;
	build(p<<1,l,mid),build(p<<1|1,mid+1,r);
	ml[p]=max(ml[p<<1],ml[p<<1|1]);
	mr[p]=max(mr[p<<1],mr[p<<1|1]);
}
int n,q;
int qr(int p,int l,int r,long long b,int &y,long long R){
	if(l==r){
		if(mr[p]>b||x[l]>R) return l;
		return -1;
	}
	int mid=l+r>>1;
	if(y>mid) return qr(p<<1|1,mid+1,r,b,y,R);
	if(x[mid]>R) return qr(p<<1,l,mid,b,y,R);
	if(l<y){
		int ans=qr(p<<1,l,mid,b,y,R);
		if(ans<0) return qr(p<<1|1,mid+1,r,b,y,R);
		return ans;
	}
	else{
		if(mr[p<<1]>b) return qr(p<<1,l,mid,b,y,R);
		return qr(p<<1|1,mid+1,r,b,y,R);
	}
}
int ql(int p,int l,int r,long long b,int &y,long long R){
	if(l==r){
		if(ml[p]>b||x[l]<R) return l;
		return -1;
	}
	int mid=l+r>>1;
	if(y<=mid) return ql(p<<1,l,mid,b,y,R);
	if(x[mid+1]<R) return ql(p<<1|1,mid+1,r,b,y,R);
	if(r>y){
		int ans=ql(p<<1|1,mid+1,r,b,y,R);
		if(ans<0) return ql(p<<1,l,mid,b,y,R);
		return ans;
	}
	else{
		if(ml[p<<1|1]>b) return ql(p<<1|1,mid+1,r,b,y,R);
		return ql(p<<1,l,mid,b,y,R);
	}
}
int c,T;
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	c=read(),T=read();
	while(T--){
		n=read(),q=read();
		x[1]=-1e18;
		x[n+2]=1e18;
		a[1]=0,a[n+2]=0;
		sum[1]=a[1];
		for(int i=2;i<=n+1;i++) a[i]=read(),sum[i]=sum[i-1]+a[i];
		for(int i=2;i<=n+1;i++) x[i]=read();
		sum[n+2]=sum[n+1]+a[n+2];
		build(1,1,n+2);
		while(q--){
			long long b,y,r;
			b=read(),y=read(),r=read();
			int pos=lower_bound(x+1,x+n+3,y)-x-1;
			int L=pos,R=pos+1;
			int flag=1;
			while(1){
				int nr=qr(1,1,n+2,b-sum[R-1],R,y+r);
				b+=sum[nr-1]-sum[R-1];
				r-=x[nr]-y;
				if((nr==R&&!flag)||nr==n+2||r<=0) break;
				flag=0;
				y=x[nr];
				R=nr;
				int nl=ql(1,1,n+2,b+sum[L],L,y-r);
				b+=sum[L]-sum[nl];
				r-=y-x[nl];
				if(nl==L||nl==1||r<=0) break;
				y=x[nl];
				L=nl;
			}
			cout<<b;
			if(q) cout<<' ';
		}
		cout<<'\n';
	}
}
