#include<bits/stdc++.h>
using namespace std;
#define int long long

int read(){
	int s=0,f=1;
	char c=getchar();
	while(c<'0'||c>'9'){
		if(c=='-')f=-1;
		c=getchar();
	}
	while(c>='0'&&c<='9'){
		s=s*10+c-'0';
		c=getchar(); 
	}
	return s*f; 
}
const int N=5e5+5;
const int inf=1e12;

struct ques{
	int b,y,r,id;
}qu[N];
int ans[N];
bool cmp(ques &a,ques &b){
	return a.y<b.y;
}
int n,q;
int x[N],a[N];
int pre[N];
struct STK{
	int s[N],tp1;
	struct dat{
		int x,op,id;
		// -1 pop; 1 push
	}ds[N<<1];
	int tp2;
	void pu(int x,int id){
		s[++tp1]=x;
		ds[++tp2]={x,1,id};
	}
	void po(int id){
		if(!tp1)return;
		ds[++tp2]={s[tp1],-1,id};
		tp1--;
	}
	int tp(){return tp1;}
	int tpv(){
		return s[tp1];
	}
	void clr(){
		tp1=tp2=0;
	}
	int glst(int id){
		while(tp2&&ds[tp2].id<id){
			int x=ds[tp2].x,op=ds[tp2].op;
			tp2--;
			if(op==1){
				if(tp1)tp1--;
			}else if(op==-1){
				s[++tp1]=x;
			}
		}
	}
}s2;
int tfind(int y){
	int l=0,r=n,res=0;
	while(l<=r){
		int mid=l+r>>1;
		if(x[mid]<=y){
			l=mid+1;
			res=mid;
		}else r=mid-1;
	}return res;
}
int tfind2(int y){
	int l=1,r=n+1,res=n+1;
	while(l<=r){
		int mid=l+r>>1;
		if(x[mid]>=y){
			r=mid-1;
			res=mid;
		}else l=mid+1;
	}return res;	
}
int s[N],tp;
int cl2(int i){return a[i]-pre[i-1];}// to right
int cl1(int i){return a[i]+pre[i];}// to left
int slv(int p,int t){
	int b=qu[p].b,y=qu[p].y,r=qu[p].r;
//	if(p==1)printf("A %lld %lld %lld %lld %lld\n",p,b,y,r,t);
	int sum=0,lp=t-1,rp=t;
	int sp1=tp,sp2=s2.tp();
	auto ck2=[&](int i)->bool{
		return b-pre[lp]>=cl2(i);
	};// to right
	auto ck1=[&](int i)->bool{
		return b+pre[rp-1]>=cl1(i);
	};// to left
	
	// to right: y -> u
	while(sp2>0){
		int u=s2.s[sp2];
//		if(p==3)printf("B %lld %lld\n",u,x[u]);
		if(x[u]-y>r){
			int tmp=tfind(y+r);
			return pre[tmp]-pre[lp]+b;
		}
		rp=u;
		if(ck2(u)){
			sp2--;
		}else break;
	}
	sum=x[rp]-y;
//	puts("AAA");
//	if(p==3)return 654321;
	if(sp2<=0){
		int tmp=tfind(y+r);
//		if(p==3)printf("C %lld %lld\n",tmp,y+r);
		return b+pre[tmp]-pre[lp];
	}
//	if(p==3)return 123456;
//	puts("BBB");
//	if(p==2)printf("A %lld %lld %lld %lld\n",rp,sum,s2.tp(),s2.tpv());
	while(1){
		int flag=0;
		// to left : u <- rp
//		if(p==1){
//			printf("E %lld %lld %lld\n",sp1,tp,s[sp1]);
//		}
//		puts("AAA");
		while(sp1>0){
			int u=s[sp1];
//			puts("BBB");
			if(sum+x[rp]-x[u]>r){
				int tmp=tfind2(x[rp]-(r-sum));
				lp=min(lp,tmp-1);
				return b+pre[rp-1]-pre[lp];
			}
			lp=u;
			if(ck1(u)){
				flag=1;
				sp1--;
			}else break;
		}
		if(sp1<=0){
			int tmp=tfind2(x[rp]-(r-sum));
			lp=min(lp,tmp-1);
			return b+pre[rp-1]-pre[lp];
		}sum+=x[rp]-x[lp];
		// to right : lp -> u
		while(sp2>0){
			int u=s2.s[sp2];
			if(sum+x[u]-x[lp]>r){
				int tmp=tfind(x[lp]+(r-sum));
				rp=max(rp,tmp+1);
				return b+pre[rp-1]-pre[lp];
			}
			rp=u;
			if(ck2(u)){
				flag=1;
				sp2--;
			}else break;
		}if(sp2<=0){
			int tmp=tfind(x[lp]+(r-sum));
			rp=max(rp,tmp+1);
			return b+pre[rp-1]-pre[lp];
		}sum+=x[rp]-x[lp];
		if(!flag)break;
	}
//	return 123456;
	return b+pre[rp-1]-pre[lp];	
};


void solve(){
	n=read(),q=read();
	s2.clr(),tp=0;
	for(int i=0;i<=n+1;i++)
		pre[i]=0;
	for(int i=1;i<=n;i++)a[i]=read();
	for(int i=1;i<=n;i++)x[i]=read();
	for(int i=1;i<=n;i++)pre[i]=pre[i-1]+a[i];
	for(int i=1;i<=q;i++){
		int b=read(),y=read(),r=read();
		qu[i]={b,y,r,i};
	}
	x[0]=-inf;x[n+1]=inf;
	sort(qu+1,qu+1+q,cmp);

//	x[0]=-inf;x[n+1]=inf;
//	s2.pu(n+1,n+1);
	for(int i=n;i>=1;i--){
		while(s2.tp()&&cl2(s2.tpv())<=cl2(i))s2.po(i);
		s2.pu(i,i);
	}
//	printf("C %lld %lld\n",s2.tp(),s2.tpv());
	int p=1;
	for(int i=1;i<=n;i++){
		if(i>1){
			while(tp&&cl1(s[tp])<=cl1(i-1))tp--;
			s[++tp]=i-1;
		}
		s2.glst(i);
//		if(i==1)printf("C %lld %lld\n",s2.tp(),s2.tpv());
//		printf("E i: %lld tp: %lld tpv: %lld\n",i,tp,s[tp]);
//		printf("E i: %lld tp2: %lld top2: %lld\n",i,s2.tp(),s2.tpv());
		while(p<=q&&qu[p].y<=x[i]){
			ans[qu[p].id]=slv(p,i);
			p++;
		}
	}
	while(p<=q){
		ans[qu[p].id]=qu[p].b;
		p++;
	}
	for(int i=1;i<=q;i++){
		printf("%lld",ans[i]);
		if(i<q)printf(" ");
	}
}

signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	
	int c=read(),T=read();
//	T=min(T,5ll);
	while(T--){
		solve();
		if(T)puts("");
	}
	
	return 0;
}
/*
0 1
1 6
1
-1
11 -1000000000 1001
11 -1000000000 999999998
11 -1000000000 999999999
11 -1000000000 1000000000
11 -1000000000 2147483647
11 -1000000000 2147483648



11 11 12 12 12 12

*/
