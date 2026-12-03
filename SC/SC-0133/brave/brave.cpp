#include<bits/stdc++.h>
using namespace std;
#define lid id<<1
#define rid id<<1|1
#define int long long
const int N=5e5+10;
const int INF=1e18;
int c,T,n,q;
int a[N],x[N],sum[N];
int tr1[N<<2],nums1[N];
int tr2[N<<2],nums2[N];
inline int read(){
	char ch=getchar();
	int res=0,f=1;
	while(ch<'0'||ch>'9'){
		if(ch=='-') f=-1;
		ch=getchar();
	}
	while(ch>='0'&&ch<='9') res=res*10+1LL*(ch-'0'),ch=getchar();
	return f*res;
}
inline void write(int num){
	if(num>9) write(num/10);
	putchar(num%10+'0');
}
inline void build1(int id,int l,int r){
	if(l==r){
		tr1[id]=a[l]-sum[l-1];
		nums1[l]=id;
		return;
	}
	int mid=(l+r)>>1;
	build1(lid,l,mid);
	build1(rid,mid+1,r);
	tr1[id]=max(tr1[lid],tr1[rid]);
}
inline int query1(int id,int l,int r,int L,int R){
	if(l==r) return l;
	int mid=(l+r)>>1;
	if(R<=mid) return query1(lid,l,mid,L,R);
	if(L>mid) return query1(rid,mid+1,r,L,R);
	int ql=query1(lid,l,mid,L,mid),qr=query1(rid,mid+1,r,mid+1,R);
	if(tr1[nums1[ql]]>=tr1[nums1[qr]]) return ql;
	return qr;
}
inline void build2(int id,int l,int r){
	if(l==r){
		tr2[id]=a[l]-(sum[n]-sum[l]);
		nums2[l]=id;
		return;
	}
	int mid=(l+r)>>1;
	build2(lid,l,mid);
	build2(rid,mid+1,r);
	tr2[id]=max(tr2[lid],tr2[rid]);
}
inline int query2(int id,int l,int r,int L,int R){
	if(l==r) return l;
	int mid=(l+r)>>1;
	if(R<=mid) return query2(lid,l,mid,L,R);
	if(L>mid) return query2(rid,mid+1,r,L,R);
	int ql=query2(lid,l,mid,L,mid),qr=query2(rid,mid+1,r,mid+1,R);
	if(tr2[nums2[ql]]>tr2[nums2[qr]]) return ql;
	return qr;
}
inline int nxtposr(int b,int rp){
	int l=rp,r=n;
	while(l<r){
		int mid=query1(1,1,n,l,r);
		if(b+sum[mid-1]-sum[rp-1]>=a[mid]) return r;
		r=mid-1;
	}
	return r;
}
inline int nxtposl(int b,int lp){
	int l=1,r=lp;
	while(l<r){
		int mid=query2(1,1,n,l,r);
		//cout<<mid<<"\n";
		if(b+sum[r]-sum[mid]>=a[mid]) return l;
		l=mid+1;
	}
	return l;
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0);
	c=read(),T=read();
	while(T--){
		n=read(),q=read();
		sum[0]=0;
		for(int i=1;i<=n;i++) a[i]=read(),sum[i]=sum[i-1]+a[i];
		for(int i=1;i<=n;i++) x[i]=read();
		x[0]=-INF,x[n+1]=INF,a[0]=a[n+1]=INF;
		for(int i=0;i<=(n<<2);i++) tr1[i]=0,tr2[i]=0;
		build1(1,1,n);
		build2(1,1,n);
		while(q--){
			int b,y,r;
			b=read(),y=read(),r=read();
			int lp=lower_bound(x+1,x+1+n,y)-(x+1),rp=lp+1;
			if(b<a[lp]&&b<a[rp]){
				write(b);
				putchar(' ');
				continue;
			}
			bool flag=0;
			while(r>0){
				if(b<a[rp]){
					if(flag) break;
					r-=x[rp]-y;
					y=x[rp];
					if(r<=0) break;
					flag=1;
				}else{
					int nxtp=nxtposr(b,rp);
					//cout<<"nxtp= "<<nxtp<<"\n";
					if(x[nxtp]>y+r){
						int ed=lower_bound(x+1,x+1+n,y+r+1)-(x+1);
						b+=max(0LL,sum[ed]-sum[rp-1]);
						break;
					}
					b+=sum[nxtp]-sum[rp-1];
					r-=x[nxtp+1]-y;
					rp=nxtp+1;
					y=x[nxtp+1];
					if(r<=0) break;
					if(!lp) break;
				}
				if(b<a[lp]) break;
				int nxtp=nxtposl(b,lp);
				//cout<<"nxtp= "<<nxtp<<"\n";
				if(x[nxtp]<y-r){
					int ed=lower_bound(x+1,x+1+n,y-r)-(x+1)+1;
					//cout<<"ed="<<ed<<"\n";
					b+=max(0LL,sum[lp]-sum[ed-1]);
					break;
				}
				b+=sum[lp]-sum[nxtp-1];
				r-=y-x[nxtp-1];
				y=x[nxtp-1];
				lp=nxtp-1;
			}
			write(b);
			putchar(' ');
		}
		puts("");
	}
	return 0;
}