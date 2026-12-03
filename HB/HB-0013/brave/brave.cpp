#include<iostream>
#include<algorithm>
#include<cstring>

using namespace std;
typedef long long LL;
const int N=5e5+5;
inline LL read(){
	LL res=0,f=1;
	char ch=getchar();
	while(ch<'0'||ch>'9'){
		if(ch=='-') f=0;
		ch=getchar();
	}
	while(ch>='0'&&ch<='9'){
		res=(res<<3)+(res<<1)+ch-'0';
		ch=getchar();
	}
	if(!f) return -res;
	return res;
}
int n,q;
LL a[N],s[N],p[N];
LL mx[N<<2],my[N<<2];
#define ls (u<<1)
#define rs (u<<1|1)
void up(int u){
	mx[u]=max(mx[ls],mx[rs]),my[u]=max(my[ls],my[rs]);
}
void build(int u,int l,int r){
	if(l==r){
		mx[u]=a[l]-s[l-1],my[u]=a[l]+s[l];
		return;
	}
	int mid=(l+r)>>1;
	build(ls,l,mid),build(rs,mid+1,r);
	up(u);
}
int findr(int u,int l,int r,int L,int R,LL x){
	if(mx[u]<=x) return R+1;
	if(l==r) return l;
	int mid=(l+r)>>1,res=R+1;
	if(L<=mid&&mx[ls]>x) res=findr(ls,l,mid,L,R,x);
	if(R>mid&&res==R+1) res=findr(rs,mid+1,r,L,R,x);
	return res;
}
int findl(int u,int l,int r,int L,int R,LL y){
	if(my[u]<=y) return L-1;
	if(l==r) return l;
	int mid=(l+r)>>1,res=L-1;
	if(R>mid&&my[rs]>y) res=findl(rs,mid+1,r,L,R,y);
	if(L<=mid&&res==L-1) res=findl(ls,l,mid,L,R,y);
	return res;
}
void init(){
	n=read(),q=read();
	for(int i=1;i<=n;i++) a[i]=read(),s[i]=s[i-1]+a[i];
	for(int i=1;i<=n;i++) p[i]=read();
	build(1,1,n);
}
void solve(){
	LL b=read(),y=read(),rm=read();
	int r=lower_bound(p+1,p+n+1,y)-p,l=r-1,d=1;
	p[0]=p[1],p[n+1]=p[n];
	int cnt=0;
	while(l>=1||r<=n){
		if(cnt>=3) break;
		if(d==1){
			if(r>n) break;
			rm-=p[r]-y,y=p[r];
			if(rm<0) break;
			int L=r,R=upper_bound(p+1,p+n+1,p[r]+rm)-p-1;
			int to=findr(1,1,n,L,R,b-s[r-1]);
			rm-=p[to]-p[r],b+=s[to-1]-s[r-1],y=p[to],d=-d;
			if(to>n) break;
			if(to==r) cnt++;
			else r=to,cnt=0;
		}else{
			if(l<1) break;
			rm-=y-p[l],y=p[l];
			if(rm<0) break;
			int L=lower_bound(p+1,p+n+1,p[l]-rm)-p,R=l;
			int to=findl(1,1,n,L,R,b+s[l]);
			rm-=p[l]-p[to],b+=s[l]-s[to],y=p[to],d=-d;
			if(to<1) break;
			if(to==l) cnt++;
			else l=to,cnt=0;
	
		}
	}
	printf("%lld",b);
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c=read(),T=read();
	while(T--){
		init();
		for(int i=1;i<=q;i++){
			solve();
			if(i<q) putchar(' ');
		}
		puts("");
	}
	return 0;
}
/*
0 1
6 1
8 4 2 10 2 2
2 4 6 8 10 12
2 5 13
 
cd Desktop/HB-0013/brave
diff brave.out brave10.ans
 */
