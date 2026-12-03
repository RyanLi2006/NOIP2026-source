#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=1e6+10;//////
struct xdtree{
	int l,r,id;
}tr[N<<2];
struct node{
	int x,y;
}a[N];
int id,T,n,q,lsh[N],sum[N],d[N];
ll b[N],y[N],r[N];
map<int,int> mp,c;
inline ll read(){
	ll x=0;
	int f=1;
	char ch=getchar();
	while(ch<'0' || ch>'9'){
		if(ch=='-') f=-1;
		ch=getchar();
	}
	while(ch>='0' && ch<='9') x=(x<<3)+(x<<1)+(ch^48),ch=getchar();
	return x*f;
}
inline void solve1(){
	n=read(),q=read();
	for(int i=1;i<=n;i++) a[i].x=read();
	for(int i=1;i<=n;i++) a[i].y=read();
	for(int i=1;i<=q;i++){
		b[i]=read(),y[i]=read(),r[i]=read();
		int L=n,R=n+1;
		for(int j=1;j<=n;j++)
			if(a[j].y>y[i]){
				L=j-1;
				R=j;
				break;
			}
		bool flag=0,vic=0;
		int cnt=0;
		while(r[i]){
			vic=0;
			if(!flag){
				if(R>n) break;
				r[i]-=abs(a[R].y-y[i]);
				if(r[i]<0) break;
				y[i]=a[R].y;
				if(a[R].x<=b[i]) b[i]+=a[R].x,R++,vic=1;
				else flag=1;
			}else{
				if(L<1) break;
				r[i]-=abs(y[i]-a[L].y);
				if(r[i]<0) break;
				y[i]=a[L].y;
				if(a[L].x<=b[i]) b[i]+=a[L].x,L--,vic=1;
				else flag=0;
			}
			if(!vic) cnt++;
			else cnt=0;
			if(cnt>=2) break;
		}
		printf("%lld ",b[i]);
	}
	printf("\n");
}
inline void pushup(int u){
	tr[u].id=min(tr[u<<1].id,tr[u<<1|1].id);
}
inline void build(int u,int l,int r){
	tr[u]={l,r};
	if(l>=r){
		tr[u].id=c[lsh[l]];
		return;
	}
	int mid=l+r>>1;
	build(u<<1,l,mid);
	build(u<<1|1,mid+1,r);
	pushup(u); 
}
inline int query(int u,int x){
	if(tr[u].l==tr[u].r) return tr[u].id;
	int mid=tr[u].l+tr[u].r>>1;
	if(x>=mid)  return query(u<<1,x);
	else return query(u<<1|1,x);
}
//inline void solve2(){
//	mp.clear();////
//	n=read(),q=read();
//	for(int i=1;i<=n;i++) a[i].x=read();
//	for(int i=1;i<=n;i++) d[i]=a[i].y=read(),sum[i]=sum[i-1]+a[i].x,lsh[i]=a[i].x-sum[i-1],c[a[i].x-sum[i-1]]=i;
//	int pos_lsh=n;
//	for(int i=1;i<=q;i++) b[i]=read(),y[i]=read(),r[i]=read(),lsh[++pos_lsh]=y[i];
//	sort(lsh+1,lsh+pos_lsh+1);
//	int pos=unique(lsh+1,lsh+pos_lsh+1)-lsh-1;
//	for(int i=1;i<=pos;i++) mp[lsh[i]]=i;
//	build(1,1,pos);
//	for(int i=1;i<=q;i++){
//		int pos=query(1,mp[b[i]]);
//		if(abs(a[pos].y-y[i])>=r[i]) printf("%lld ",b[i]+sum[pos-1]);
//		else{
//			int tmp=lower_bound(d+1,d+n+1,r[i])-d-1;
//			tmp--;
//			printf("%lld ",sum[tmp]);
//		}
//	}
//	printf("\n");
//}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	id=read(),T=read();
	while(T--){
		solve1();
//		solve2();
//		if(id<=9) solve1();//nq 36pts
//		else solve2();
	}
	return 0;
}
