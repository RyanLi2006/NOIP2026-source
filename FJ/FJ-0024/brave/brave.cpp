#include<cstdio>
#include<algorithm>
using namespace std;
typedef long long LL;
const int N=5e5+10;
int c,T,F,n,m,q;
int a[N],x[N];
LL ps[N],ss[N];
LL ts[N],ns[N];
inline LL read(){
	LL x=0,f=1;char ch=getchar();
	while(ch<'0'||ch>'9')ch=='-'?f=0:0,ch=getchar();
	while(ch>='0'&&ch<='9')x=(x<<3)+(x<<1)+(ch^48),ch=getchar();
	return f?x:-x;
}
inline void nsolve();
inline void solve(){
	n=read(),q=read(),ss[n+1]=0;
	if(n>=200000&&q>=200000)return nsolve(),void();
	for(int i=1;i<=n;++i)
		a[i]=read(),ps[i]=ps[i-1]+a[i];
	for(int i=1;i<=n;++i)
		x[i]=read();
	for(int i=n;i;--i)
		ss[i]=ss[i+1]+a[i];
//	if(F){
//		printf("----- %d %d\n",n,q);
//		for(int i=1;i<=n;++i)printf("%d%c",a[i]," \n"[i==n]);
//		for(int i=1;i<=n;++i)printf("%d%c",x[i]," \n"[i==n]);
//	}
	LL b=0,R=0,y=0,t=0;
	for(int _=1,o=1,ch=0,l,r,lft;_<=q;++_){
		b=read(),y=read(),R=read(),lft=0;
		r=lower_bound(x+1,x+n+1,y)-x,l=r-1,o=1,ch=0,t=0;
		if(!l){
			t+=(x[r]-y),y=x[r],lft=1;
			if(t<=R&&b>=a[r])b+=a[r],ch=0,++r,++l;
		}
		while(l>=1&&r<=n){
			if(o){
				while(r<=n){
					t+=(x[r]-y),y=x[r];
					if(t>R)goto Break;
					if(b>=a[r])b+=a[r],ch=0,++r;
					else{
						if(ch)goto Break;
						o=0,ch=1;
						break;
					}
				}
			}
			else{
				if(!lft)while(l>=1){
					t+=(y-x[l]),y=x[l];
					if(t>R)goto Break;
					if(b>=a[l])b+=a[l],ch=0,--l;
					else{
						if(ch)goto Break;
						o=1,ch=1;
						break;
					}
				}
				else break;
			}
//			printf("dd %d %d %d\n",l,r,b);
		}
		Break:{};
		printf("%lld%c",b," \n"[_==q]);
	}
}
int t[N];
inline void add(int i,int x){for(;i<=m;i+=i&-i)t[i]=min(t[i],x);}
inline int ask(int i){
	int res=n+1;
	for(;i;i-=i&-i)res=min(res,t[i]);
	return res;
}
inline void Sol(){
	n=read(),q=read();
	for(int i=1;i<=n;++i)
		a[i]=read(),ps[i]=ps[i-1]+a[i];
	for(int i=1;i<=n;++i)
		x[i]=read(),t[i]=n+1;
	for(int i=1;i<=n;++i)
		ss[i]=ts[i]=a[i]-ps[i-1];
	sort(ts+1,ts+n+1);
	m=unique(ts+1,ts+n+1)-ts-1;
	for(int i=1;i<=n;++i)
		ss[i]=lower_bound(ts+1,ts+m+1,ss[i])-ts,add(m-ss[i]+1,i);//,printf("add %d %d\n",m-ss[i]+1,i);
	LL b=0,R=0,y=0;
	for(int _=1,p;_<=q;++_){
		b=read(),y=read(),R=read();
		p=upper_bound(x+1,x+n+1,y+R)-x-1;//printf("- %d %d\n",p,ask(m-(upper_bound(ts+1,ts+m+1,b)-ts)+1)-1);
		printf("%lld%c",b+ps[min(p,ask(m-(upper_bound(ts+1,ts+m+1,b)-ts)+1)-1)]," \n"[_==q]);
	}
}
struct Node{
	LL b,y,R,id;
}que[N];
int m2;
int tt[N<<2];
LL ans[N];
LL ts2[N],ns2[N];
inline void build(int p=1,int l=1,int r=m2){
	if(l==r)return ;
	int mid=l+r>>1;
	build(p<<1,l,mid),build(p<<1|1,mid+1,r),tt[p]=0;
}
inline void change(int p,int i,int x,int l=1,int r=m2){
	if(l==r)return tt[p]=x,void();
	int mid=l+r>>1;
	i<=mid?change(p<<1,i,x,l,mid):change(p<<1|1,i,x,mid+1,r);
	tt[p]=max(tt[p<<1],tt[p<<1|1]);
}
inline int Ask(int p,int L,int R=m2,int l=1,int r=m2){
	if(L<=l&&r<=R)return tt[p];
	int mid=l+r>>1,res=0;
	if(L<=mid)res=max(res,Ask(p<<1,L,R,l,mid));
	if(R>mid)res=max(res,Ask(p<<1|1,L,R,mid+1,r));
	return res;
}
inline void nsolve(){
	ss[n+1]=0;
	for(int i=1;i<=n;++i)
		a[i]=read(),ps[i]=ps[i-1]+a[i];
	for(int i=1;i<=n;++i)
		x[i]=read(),t[i]=n+1;x[n+1]=x[n];
	for(int i=n;i;--i)
		ss[i]=ss[i+1]+a[i];
	for(int i=1;i<=q;++i)
		que[i]=(Node){read(),read(),read(),i};
	sort(que+1,que+q+1,[](const Node &a,const Node &b){return a.y>b.y;});
//	if(F){
//		printf("----- %d %d\n",n,q);
//		for(int i=1;i<=n;++i)printf("%d%c",a[i]," \n"[i==n]);
//		for(int i=1;i<=n;++i)printf("%d%c",x[i]," \n"[i==n]);
//	}
	for(int i=1;i<=n;++i)
		ns[i]=ts[i]=a[i]-ps[i-1];
	for(int i=n;i;--i)
		ns2[i]=ts2[i]=a[i]-ss[i+1];
	sort(ts+1,ts+n+1),sort(ts2+1,ts2+n+1);
	m=unique(ts+1,ts+n+1)-ts-1,m2=unique(ts2+1,ts2+n+1)-ts2-1;
	build();
	for(int i=1;i<=n;++i)
		ns[i]=lower_bound(ts+1,ts+m+1,ns[i])-ts,//,printf("%d%c",ns[i]," \n"[i==n]),
		ns2[i]=lower_bound(ts2+1,ts2+m2+1,ns2[i])-ts2,change(1,ns2[i],i);
	LL tb,b=0,R=0,y=0,t=0;
	for(int _=1,o=1,ch=0,l,r,lr,ll,lll=n+1,llr=n+1,lft,p;_<=q;++_){
		tb=b=que[_].b,y=que[_].y,R=que[_].R;
		r=lower_bound(x+1,x+n+1,y)-x,l=r-1,o=1,ch=0,t=0,lft=0;
		for(int i=r;i<llr;++i)add(m-ns[i]+1,i);
		for(int i=l;i<lll;++i)change(1,ns2[i],0);
//		for(int i=1;i<=m2;++i)printf("%d%c",Ask(1,i,i)," \n"[i==m2]);
		lll=l,llr=r;
		if(!l){
			t+=(x[r]-y),y=x[r],lft=1;
			if(t<=R&&b>=a[r])b+=a[r],ch=0,++r,++l;
		}
		while(l>=1&&r<=n){//printf("--- %d %d %d\n",que[_].id,l,r);
			if(o){
				lr=r,r=ask(m-(upper_bound(ts+1,ts+m+1,b-ps[l])-ts)+1);//printf("ddddd %d %d\n",upper_bound(ts+1,ts+m+1,b-ps[l])-ts,r);
				if(lr==r){
					if(ch)goto Break;
					o=0,ch=1;
				}
				else{
					if(t+(x[r]-y)>R){
						p=upper_bound(x+1,x+n+1,y+R-t)-x-1,b+=ps[p]-ps[lr-1];//printf("%d\n",b);
						goto Break;
					}
					t+=(x[r]-y),y=x[r],b+=ps[r-1]-ps[lr-1],o=0,ch=0;
				}
			}
			else{
				ll=l,l=Ask(1,(upper_bound(ts2+1,ts2+m2+1,b-ss[r])-ts2));
				if(!l)b>=a[ll]?l=0:l=ll;
				if(lft&&!l)goto Break;
				if(ll==l){
					if(ch)goto Break;
					o=1,ch=1;
				}
				else{
					if(t+(y-x[l])>R){
						p=lower_bound(x+1,x+n+1,y-(R-t))-x,b+=ss[p]-ss[ll+1];
						goto Break;
					}
					t+=(y-x[l]),y=x[l],b+=ss[l+1]-ss[ll+1],o=1,ch=0;
				}
			}
//			printf("dd %d %d %d %d\n",l,r,b,o);
		}
		Break:{};
		ans[que[_].id]=b;
	}//puts("---");
	for(int i=1;i<=q;++i)
		printf("%lld%c",ans[i]," \n"[i==q]);
}
int main(){
	freopen("brave.in","r",stdin),freopen("brave.out","w",stdout);
	c=read(),T=read();
	while(T--)15<=c&&c<=17?Sol():solve();//
	return 0;
}
/*
10:42 36+12
*/
