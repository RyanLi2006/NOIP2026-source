bool mem_st;
#include<bits/stdc++.h>
using namespace std;
using ll=long long;
const int maxn=5e5+15;

const int MB=1<<20;
char obuf[MB],*oit=obuf,*oed=obuf+MB;

void pc(char c){
	if(oit==oed)fwrite(obuf,1,MB,stdout),oit=obuf;
	*oit=c;
	++oit;
}
void write(ll x){
	static int stk[30],top;
	do{
		stk[top++]=x%10;
		x/=10;
	}while(x);
	while(top)--top,pc(stk[top]|'0');
}

char ibuf[MB],*ib_st=ibuf,*ib_ed=ibuf;
#define gc() (ib_st==ib_ed?(ib_st=ibuf,ib_ed=ibuf+fread(ibuf,1,MB,stdin),ib_st==ib_ed?EOF:*ib_st++):*ib_st++)

template<typename T>inline void ru(T &x){
	x=0;char c=gc();
	while(!isdigit(c))c=gc();
	while(isdigit(c))x=(x<<3)+(x<<1)+(c&15),c=gc();
}
template<typename T>inline void ri(T &x){
	int f=1;x=0;char c=gc();
	while(!isdigit(c))f=(c=='-'?-1:1),c=gc();
	while(isdigit(c))x=(x<<3)+(x<<1)+(c&15),c=gc();
	x*=f;
}

int n,q,a[maxn],posx[maxn];
ll pre[maxn];

int pl,pr;
void update(ll &power,int nl,int nr){//()
//printf("UPDATE:: %d %d -> %d %d\n",pl,pr,nl-1,nr+1);
	if(nr>=pr){
		power+=pre[nr]-pre[pr-1];
		pr=nr+1;
	}
	if(nl<=pl){
		power+=pre[pl]-pre[nl-1];
		pl=nl-1;
	}
}

//int id;
namespace Seg{
	struct node{
		ll mn,mx; 
	}tr[maxn<<2];
	#define ls o<<1
	#define rs o<<1|1
	inline void build(int o,int l,int r){
		if(l==r)tr[o].mx=a[l]+pre[l],tr[o].mn=a[l]-pre[l-1];
		else{
			int mid=l+r>>1;
			build(ls,l,mid);
			build(rs,mid+1,r);
			tr[o].mx=max(tr[ls].mx,tr[rs].mx);
			tr[o].mn=max(tr[ls].mn,tr[rs].mn);
		}
	}
	struct ANS{
		int o,l,r;
	}res;
	inline void querymn(int o,int l,int r,int L,int R,ll x){
		if(L<=l&&r<=R){
			if(tr[o].mn>x)res={o,l,r};
		}else{
			int mid=l+r>>1;
			if(R<=mid)querymn(ls,l,mid,L,R,x);
			else if(L>mid)querymn(rs,mid+1,r,L,R,x);
			else{
				querymn(rs,mid+1,r,mid+1,R,x);
				querymn(ls,l,mid,L,mid,x); 
			}
		}
	}
	inline int findmn(int o,int l,int r,ll x){
		if(l==r)return l+(tr[o].mn<=x);
		int mid=l+r>>1;
		if(tr[ls].mn>x)return findmn(ls,l,mid,x);
		return findmn(rs,mid+1,r,x);
	}
	inline int findmn(int o,int l,int r,int L,int R,ll x){
		if(L>n)return L;
		res.o=0;
		querymn(o,l,r,L,R,x);
		if(!res.o)return n+1;
//		printf("DEBUG %d %d %d\n",res.o,res.l,res.r);
		return findmn(res.o,res.l,res.r,x);
//		int k=L;
//		while(k<=n){
//			if(a[k]-pre[k-1]>x)break;
//			++k;
//		}
//		return k;
	}
	inline void querymx(int o,int l,int r,int L,int R,ll x){
		if(L<=l&&r<=R){
			if(tr[o].mx>x)res={o,l,r};
		}else{
			int mid=l+r>>1;
			if(R<=mid)querymx(ls,l,mid,L,R,x);
			else if(L>mid)querymx(rs,mid+1,r,L,R,x);
			else{
				querymx(ls,l,mid,L,mid,x);
				querymx(rs,mid+1,r,mid+1,R,x);
			}
		}
	}
	inline int findmx(int o,int l,int r,ll x){
		if(l==r)return l-(tr[o].mx<=x);
		int mid=l+r>>1;
		if(tr[rs].mx>x)return findmx(rs,mid+1,r,x);
		return findmx(ls,l,mid,x);
	}
	inline int findmx(int o,int l,int r,int L,int R,ll x){
		if(!R)return R;
		res.o=0;
		querymx(o,l,r,L,R,x);
		if(!res.o)return 0;
//		printf("DEBUG %d %d %d\n",res.o,res.l,res.r);
		return findmx(res.o,res.l,res.r,x);
//		int k=R;
//		while(k>=1){
//			if(a[k]+pre[k]>x)break;
//			--k;
//		}
//		return k;
	}

//	int findmn(int o,int l,int r,int L,int R,ll x){
//		int k=L;
//		while(k<=n){
//			if(a[k]-pre[k-1]>x)break;
//			++k;
//		}
////			if(findmn2(o,l,r,L,R,x)!=k)printf("?mn %d %d %d %d %d %lld: %d %d\n",
////			o,l,r,L,R,x,findmn2(o,l,r,L,R,x),k),printf("? %d\n",id);
//		return k;
//	}
//	int findmx(int o,int l,int r,int L,int R,ll x){
//		int k=R;
//		while(k>=1){
//			if(a[k]+pre[k]>x)break;
//			--k;
//		}
//		if(findmx2(o,l,r,L,R,x)!=k)printf("?mx %d %d %d %d %d %lld: %d %d\n",
//			o,l,r,L,R,x,findmx2(o,l,r,L,R,x),k),printf("? %d\n",id);
//		return k;
//	}
	#undef ls
	#undef rs
}

ll res[maxn];

int sumN,sumQ,sumT; 
vector<int> vv;
bool vis[maxn];

void solve(){
//	++id;
//	scanf("%d%d",&n,&q);
	ru(n);ru(q);
	sumN+=n;sumQ+=q;
	for(int i=1;i<=n;++i)ru(a[i]),pre[i]=pre[i-1]+a[i];
	for(int i=1;i<=n;++i)ri(posx[i]); 
	posx[n+1]=posx[n];posx[0]=posx[1];
	Seg::build(1,1,n);
//	printf("mx: ");for(int i=1;i<=n;++i)printf("%lld ",a[i]+pre[i]);puts("");
//	printf("mn: ");for(int i=1;i<=n;++i)printf("%lld ",a[i]-pre[i-1]);puts("");
	ll power,r;
	for(int i=1,curx;i<=q;++i){
//		scanf("%lld%d%lld",&power,&curx,&r);
		ru(power);ri(curx);ru(r);
		if(curx>posx[n]){res[i]=power;continue;}
		int k=upper_bound(posx+1,posx+1+n,curx)-posx,op=1;
		r-=posx[k]-curx;
		pl=k-1,pr=k;
//		map<int,bool> vis;
		while(r>=0){
			++sumT;
			if(op){
				int t=Seg::findmn(1,1,n,max(pr,k),n,power-pre[max(pr-1,k-1)]);// a_t - pre[t-1] > x
				if(t==n+1){
					if(posx[n]-posx[k]>r){
						t=upper_bound(posx+1,posx+1+n,posx[k]+r)-posx-1;
						update(power,k,t);
					}else{
						update(power,k,n);
					}
					break;
				}else{
					if(posx[t]-posx[k]>r){
						t=upper_bound(posx+1,posx+1+n,posx[k]+r)-posx-1;
						update(power,k,t);
						break;
					}
					if(vis[t])break;
					r-=posx[t]-posx[k];
					update(power,k,t-1);
					vis[t]=1;vv.push_back(t);
					if(t==1)break;
					if(r<posx[t]-posx[t-1])break;
					r-=posx[t]-posx[t-1];
					k=t-1;
				}
			}else{
				int t=Seg::findmx(1,1,n,1,min(pl,k),power+pre[min(pl,k)]);// a_t + pre[t] > x
				if(t==0){
					if(posx[k]-posx[1]>r){
						t=lower_bound(posx+1,posx+1+n,posx[k]-r)-posx;
						update(power,t,k);
					}else{
						update(power,1,k);
					}
					break;
				}else{
					if(posx[k]-posx[t]>r){
						t=lower_bound(posx+1,posx+1+n,posx[k]-r)-posx;
						update(power,t,k);
						break;
					}
					if(vis[t])break;
					r-=posx[k]-posx[t];
					update(power,t+1,k);
					vis[t]=1;vv.push_back(t);
					if(t==n)break;
					if(r<posx[t+1]-posx[t])break;
					r-=posx[t+1]-posx[t];
					k=t+1;
				}
			}
			op^=1;
		}
		for(auto t:vv)vis[t]=0;
		vv.clear();
		res[i]=power;
	}
//	for(int i=1;i<=q;++i)printf("%lld",res[i]),putchar(" \n"[i==q]);
	for(int i=1;i<=q;++i)write(res[i]),pc(" \n"[i==q]);
}

bool mem_ed;
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	for(int tc=(ru(tc),ru(tc),tc);tc--;)solve();
	fwrite(obuf,1,oit-obuf,stdout);
//	cerr<<"N, Q, Tq = "<<sumN<<' '<<sumQ<<' '<<sumT<<'\n';
//	cerr<<"Memory Used: "<<(&mem_st-&mem_ed)/1024.0/1024.0<<" MiB\n"; 
}
/*
echo %time%
.\未命名8.exe < .\sample\brave\brave10.in > test.out
echo %time%
echo %time%
.\未命名8.exe < .\sample\brave\brave9.in > test.out
echo %time%
2810ms???
2210ms???
2000ms???
1600ms???
1500ms???

??? 这 map 这么慢 
map -> vector + int Used-Time << 1s
*/
