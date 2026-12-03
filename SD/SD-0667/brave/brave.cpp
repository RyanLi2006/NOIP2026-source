#include<bits/stdc++.h>
#define cmin(a,b) a=std::min(a,b)
#define cmax(a,b) a=std::max(a,b)
#define inf ((int)1e18)
#define mod
#define maxn 500005
#define int long long
#define pb push_back
#define pii std::pair<int,int>
#define arr(x) std::array<int,(x)>
#define fi first
#define se second
bool Mst;
inline void read(int &x){
	x=0;char c=getchar();bool fl=0;
	while(c<'0'||c>'9') fl|=(c=='-'),c=getchar();
	while('0'<=c&&c<='9') x=(x<<3)+(x<<1)+c-'0',c=getchar(); 
	if(fl) x*=-1;
}
int C,T,n,q;
pii ls[maxn];arr(3) qry[maxn];
int b[maxn*2],sum[maxn*2],tot;pii lsh[maxn*2];
struct DS{
	int pre[maxn*2],nxt[maxn*2],bnd;
	void init(int _bnd){
		bnd=_bnd;
		pre[0]=0,nxt[tot+1]=tot+1;
		for(int i=1;i<=tot;i++){
			if(b[i-1]>=bnd) pre[i]=i-1;
			else pre[i]=pre[i-1];
		}
		for(int i=tot;i>=1;i--){
			if(b[i+1]>=bnd) nxt[i]=i+1;
			else nxt[i]=nxt[i+1];
		}
	}
}ds[32];
void prts(){
	read(n),read(q);
	for(int i=1;i<=n;i++){
		read(ls[i].fi);
	}
	for(int i=1;i<=n;i++){
		read(ls[i].se);
		lsh[++tot]={ls[i].se,i};
	}
	for(int i=1,k,p,t;i<=q;i++){
		read(k),read(p),read(t);
		lsh[++tot]={p,i+n},qry[i]={k,p,t};
	}
//	tid++;
//	if(tid==222){
//		printf("%lld %lld\n",n,q);
//		for(int i=1;i<=n;i++){
//			printf("%lld ",ls[i].fi);
//		}
//		puts("");
//		for(int i=1;i<=n;i++){
//			printf("%lld ",ls[i].se);
//		}
//		puts("");
//		for(int i=1;i<=q;i++){
//			printf("%lld %lld %lld\n",qry[i][0],qry[i][1],qry[i][2]);
//		}
//		exit(0);
//	}
//	std::cerr<<"!";
	std::sort(lsh+1,lsh+tot+1);
	for(int i=1;i<=tot;i++){
		int id=lsh[i].se;
		if(id<=n) b[i]=ls[id].fi;
		else qry[id-n][1]=i;
		sum[i]=sum[i-1]+b[i];
//		std::cerr<<b[i]<<' ';
	}
//	std::cerr<<'\n';
	b[0]=b[tot+1]=inf,lsh[0].fi=-inf,lsh[tot+1].fi=inf;
	for(int i=0;i<=31;i++){
		ds[i].init(1ll<<i);
	}
	for(int _=1;_<=q;_++){
//		if(_%10000==0) std::cerr<<"!";
		int k=qry[_][0],p=qry[_][1],t=qry[_][2];
		int L=p,R=p,bl=std::__lg(k),dr=1;
		int cnt=0;
		while(t){
			if(p==0||p==tot+1) break;
			int _L=L,_R=R;
			int l=ds[bl].pre[L],r=ds[bl].nxt[R];
//		std::cerr<<k<<' '<<t<<' '<<p<<' '<<bl<<'\n';
//		std::cerr<<l<<' '<<r<<'\n'; 
			if(dr==1){
				if(R==tot) break;
				int tmp=lsh[r].fi-lsh[p].fi;
				if(tmp<=t){
					t-=tmp,p=r,k+=sum[r-1]-sum[R];
					if(k>=b[r]) k+=b[r],bl++,R=r;
					else dr=-1,R=r-1;
				}else{
					pii tp={lsh[p].fi+t+1,0ll};
					int P=std::lower_bound(lsh+1,lsh+tot+1,tp)-lsh-1; 
					if(P>R) k+=sum[P]-sum[R];
					t=0;
				}
			}else{
				if(L==1) break;
				int tmp=lsh[p].fi-lsh[l].fi;
				if(tmp<=t){
					t-=tmp,p=l,k+=sum[L-1]-sum[l];
					if(k>=b[l]) k+=b[l],bl++,L=l;
					else dr=1,L=l+1;
				}else{
					pii tp={lsh[p].fi-t,0ll};
					int P=std::lower_bound(lsh+1,lsh+tot+1,tp)-lsh; 
					if(P<L) k+=sum[L-1]-sum[P-1];
					t=0;
				}
			}
			if(L==_L&&R==_R) cnt++;
			else cnt=0;
			if(cnt>=3) break;
		}
		printf("%lld%c",k," \n"[_==q]);
	}
//	puts("");
}
void clr(){
	for(int i=0;i<=tot+1;i++){
		b[i]=sum[i]=0;
	}
	tot=0;
}
bool Med;
signed main(){
//	fprintf(stderr,"used: %lld MB\n",(&Med-&Mst)/1024/1024);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	read(C),read(T);
	while(T--) prts(),clr();
	return 0;
} 
/*
8:45
T 8:53 O((n+q)\log V)
W 9:08
D 10:09

0 1
5 1
1 1 1 1 1
1 2 3 4 5
1 0 2

0 1
6 1
5 6 8 5 7 1
-5 -2 1 4 7 9
4 5 1000000000000000

0 1
6 6
8 1 1 1 1 1
-6 -4 -2 0 2 4
6 1000000000 1
6 1000000000 1
6 1000000000 2
5 1000000000 1000
6 1000000000 1000
7 1000000000 1000

0 1
6 6
8 8 8 8 1 1
-6 -4 -2 0 2 4
7 3 1
7 3 1
7 3 2
6 3 1000
7 3 1000
8 3 1000

0 1
6 6
30 8 1 8 1 1
-6 -4 -2 0 2 4
7 -1 4
7 -1 5
7 -1 6
6 -1 1000
7 -1 1000
8 -1 1000

0 1
6 1
30 8 1 8 1 1
-6 -4 -2 0 2 4
7 -1 1000

0 1
6 6
1 1 30 1 1 1
-6 -4 -2 0 2 4
27 66158073 1
27 66158073 1
27 66158073 2
26 66158073 1000
27 66158073 1000
28 66158073 1000

0 1
6 6
2 30 2 30 1 1
-6 -4 -2 0 2 4
25 -3 2
25 -3 3
25 -3 4
24 -3 1000
25 -3 1000
26 -3 1000

brave.exe < brave1.in > 1.out
brave.exe < brave2.in > 2.out
brave.exe < brave3.in > 3.out
brave.exe < brave4.in > 4.out
brave.exe < brave5.in > 5.out
brave.exe < brave6.in > 6.out
brave.exe < brave7.in > 7.out
brave.exe < brave8.in > 8.out
brave.exe < brave9.in > 9.out
brave.exe < brave10.in > 10.out
fc 1.out brave1.ans /w
fc 2.out brave2.ans /w
fc 3.out brave3.ans /w
fc 4.out brave4.ans /w
fc 5.out brave5.ans /w
fc 6.out brave6.ans /w
fc 7.out brave7.ans /w
fc 8.out brave8.ans /w
fc 9.out brave9.ans /w
fc 10.out brave10.ans /w
*/

