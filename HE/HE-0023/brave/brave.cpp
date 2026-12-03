#include <bits/stdc++.h>
using namespace std;
#define int long long
#define ls(u) ((u)<<1)
#define rs(u) ((u)<<1|1)
#define pb push_back
inline int read(){
	char c=getchar();int d=0,f=0;
	while(!isdigit(c)){
		f|=(c=='-') ;c=getchar();
	}while(isdigit(c)){
		d=d*10+c-'0';c=getchar();
	}return f?-d:d;
}
void write(int x){
	if(x>9) write(x/10);
	putchar('0'+x%10);
}
const int N=5e5+100,INF=1e18;
int testid,T;
int n,q,a[N],x[N],b[N],y[N],r[N],ans[N],pre[N],suf[N],s1[N],s2[N];
struct NODE{
	int j,st,tot,rest,id;
};
vector<NODE> qry,nxt;
struct Segment1{
	int mx[N<<2];
	inline void build(int u,int L,int R,int* s){
		if(L==R) return mx[u]=s[L],void();
		int M=(L+R)>>1;
		build(ls(u),L,M,s);
		build(rs(u),M+1,R,s);
		mx[u]=max(mx[ls(u)],mx[rs(u)]);
	}
	inline int calc(int u,int L,int R,int x){
		if(L==R) return L;
		int M=(L+R)>>1;
		if(mx[ls(u)]>x) return calc(ls(u),L,M,x);
		else return calc(rs(u),M+1,R,x);
	}
	inline int query(int u,int L,int R,int l,int r,int x){
		//l到r内第一个>x 的位置 
		if(mx[u]<=x) return -1;
		if(l<=L&&R<=r) return calc(u,L,R,x);
		int M=(L+R)>>1; 
		if(r<=M) return query(ls(u),L,M,l,r,x);
		if(l>M)return query(rs(u),M+1,R,l,r,x);
		int res=query(ls(u),L,M,l,r,x);
		if(res!=-1) return res;
		return query(rs(u),M+1,R,l,r,x);
	}
}seg1;
struct Segment2{
	int mx[N<<2];
	inline void build(int u,int L,int R,int* s){
		if(L==R) return mx[u]=s[L],void();
		int M=(L+R)>>1;
		build(ls(u),L,M,s);
		build(rs(u),M+1,R,s);
		mx[u]=max(mx[ls(u)],mx[rs(u)]);
	}
	inline int calc(int u,int L,int R,int x){
		if(L==R) return L;
		int M=(L+R)>>1;
		if(mx[rs(u)]>x) return calc(rs(u),M+1,R,x);
		else return calc(ls(u),L,M,x);
	}
	inline int query(int u,int L,int R,int l,int r,int x){
		//l到r内从右往左第一个>x 的位置 
		if(mx[u]<=x) return -1;
		if(l<=L&&R<=r) return calc(u,L,R,x);
		int M=(L+R)>>1; 
		if(r<=M) return query(ls(u),L,M,l,r,x);
		if(l>M)return query(rs(u),M+1,R,l,r,x);
		int res=query(rs(u),M+1,R,l,r,x);
		if(res!=-1) return res;
		return query(ls(u),L,M,l,r,x);
	}
}seg2;
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	std::ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	testid=read();T=read();
	double bg=clock();
	for(int tid=1;tid<=T;tid++){
		for(int i=1;i<=q;i++) ans[i]=INF;
		n=read();q=read();
		for(int i=1;i<=n;i++) a[i]=read();
		for(int i=1;i<=n;i++) x[i]=read();
		
		x[0]=-INF;x[n+1]=INF;
		a[0]=INF;a[n+1]=INF;
		
		pre[0]=0;for(int i=1;i<=n+1;i++) pre[i]=pre[i-1]+a[i];
		suf[n+1]=0;for(int i=n;i>=0;i--) suf[i]=suf[i+1]+a[i];
		for(int i=1;i<=n+1;i++) s1[i]=a[i]-pre[i-1];
		for(int i=n;i>=0;i--) s2[i]=a[i]-suf[i+1];
		seg1.build(1,1,n+1,s1);
		seg2.build(1,0,n,s2);
		
		qry.clear();qry.reserve(q+1);
		nxt.clear();nxt.reserve(q+1);
		
		for(int i=1;i<=q;i++){
			b[i]=read();y[i]=read();r[i]=read();
			int j=lower_bound(x+1,x+1+n+1,y[i])-x;
			if(j==n+1){
				ans[i]=b[i];
				continue;
			}
			int pos=upper_bound(x+j,x+1+n+1,r[i]+y[i])-x;
//			cerr << pos << '\n';
			pos=min(pos,seg1.query(1,1,n+1,j,n+1,b[i]-pre[j-1]));
			//找到第一个 pos 使得b-pre_j-1<a_pos-pre_pos-1 
//			cerr << i << ' ' << pos << '\n';
			if(x[pos]-y[i]>=r[i]){
				ans[i]=b[i]+pre[pos-1]-pre[j-1];
				continue;
			}
			qry.pb({pos,j,b[i]+pre[pos-1]-pre[j-1],r[i]-(x[pos]-y[i]),i});
//			if(i==3&&tid==16210) cerr << pos << ' ' << j << ' ' << b[i]+pre[pos-1]-pre[j-1] << ' ' << r[i]-(x[pos]-y[i]) << '\n';
		}
//		if(tid==16210){
//			cerr << n << ' ' << q << '\n';
//			for(int i=1;i<=n;i++) cerr << a[i] << ' ';cerr << '\n';
//			for(int i=1;i<=n;i++) cerr << x[i] << ' ';cerr << '\n';
//			for(int i=1;i<=q;i++) cerr << b[i] << ' ' << y[i] << ' ' << r[i] << '\n';
//		}
		while(qry.size()){
			//从右向左 
			for(const NODE &it:qry){
				int j=it.j,st=it.st,tot=it.tot,rest=it.rest,id=it.id;
				int ql=0,qr=st-1,qmid;
				while(ql<qr){
					qmid=(ql+qr+1)>>1;
					if(x[j]-x[qmid]>rest) ql=qmid; 
					else qr=qmid-1;
				}
				int pos=ql;
				pos=max(pos,seg2.query(1,0,n,0,st-1,tot-suf[st]));
				if(pos==0){
					ans[id]=tot+suf[1]-suf[st];
//					if(id==3&&tid==16210) cerr << "CD1";
					continue;
				} 
				if((x[j]-x[pos])>=rest){
					ans[id]=tot+suf[pos+1]-suf[st];
//					if(id==3&&tid==16210)cerr << "CD2";
					continue;
				}
				if(pos==st-1){
					ans[id]=tot;
//					if(id==3&&tid==16210)cerr << "CD3";
					continue;
				}
				nxt.pb({pos,j-1,tot+suf[pos+1]-suf[st],rest-(x[j]-x[pos]),id});
//				if(id==3&&tid==16210) cerr << pos << ' ' << j-1 <<' ' << tot+suf[pos+1]-suf[st] << ' ' << rest-(x[j]-x[pos]) << '\n';
			}
			qry=nxt;nxt.clear();
			for(const NODE &it:qry){
				int j=it.j,st=it.st,tot=it.tot,rest=it.rest,id=it.id;
				int ql=st+1,qr=n+1,qmid;
				while(ql<qr){
					qmid=(ql+qr)>>1;
					if(x[qmid]-x[j]>rest) qr=qmid;
					else ql=qmid+1;
				}
				int pos=ql;
				pos=min(pos,seg1.query(1,1,n+1,st+1,n+1,tot-pre[st]));
				if(pos==n+1){
					ans[id]=tot+pre[n]-pre[st];
//					if(id==3&&tid==16210)cerr << "CD1";
					continue;
				}
				if((x[pos]-x[j])>=rest){
					ans[id]=tot+pre[pos-1]-pre[st];
//					if(id==3&&tid==16210)cerr << "CD2";
					continue;
				}
				if(pos==st+1){
//					if(id==3&&tid==16210)cerr << "CD3";
					ans[id]=tot;
					continue;
				}
				nxt.pb({pos,j+1,tot+pre[pos-1]-pre[st],rest-(x[pos]-x[j]),id});
//				if(id==3&&tid==16210) cerr << pos <<  ' ' << j+1 << ' ' << tot+pre[pos-1]-pre[st] << ' ' << rest-(x[pos]-x[j]) << '\n';
			}
			qry=nxt;nxt.clear();
		}
		for(int i=1;i<=q;i++){
			write(ans[i]);
//			if(tid==16210&&i==3) cerr << ans[i] << '\n';
			if(i==q) putchar('\n');
			else putchar(' ');
		}
	}
	double ed=clock();
//	cerr  << (ed-bg)/1000;


  return 0;
}
/*
0 2
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 6 100
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
4 5 1000000000000000
*/

