#include<bits/stdc++.h>
#define For(i,j,k) for(int (i)=(j);(i)<=(k);++(i))
#define dFor(i,j,k) for(int (i)=(j);(i)>=(k);--(i))
#define FIO(s) freopen(s".in","r",stdin),freopen(s".out","w",stdout)
#define int long long
#define umap unordered_map
#define mk make_pair
#define lwb lower_bound
#define upb upper_bound
#define eb emplace_back
#define All(arr,n) arr+1,arr+(n)+1
#define all(ve) ve.begin(),ve.end()
using namespace std;
typedef pair<int,int> pii;
typedef double db;
typedef unsigned long long ull;
typedef __int128 i128;
const int _=500005,mod=1e9+7,base=20280031,inf=1e18;
template<class T>inline void cmax(T &x,const T &y){if(y>x) x=y;}
template<class T>inline void cmin(T &x,const T &y){if(y<x) x=y;}
inline void madd(int &x,const int &y){x=(x+y)%mod;}
inline void mmul(int &x,const int &y){x=(x*y)%mod;}
namespace DEBUG{
	template<class T>inline void _debug(const char *s,T x){cerr<<s<<'='<<x<<endl;}
	template<class T,class...Nxt>void _deubg(const char *s,T x,Nxt...nxt){
		int d=0; while(*s!=','||d) d+=*s=='(',d-=*s==')',cerr<<*s++;
		cerr<<'='<<x<<',',_debug(s+1,nxt...);
	}
	#define debug(...) _debug(#__VA_ARGS__,__VA_ARGS__)
}
bool M_st; using namespace DEBUG;
int n,q,ns,np,ans[_],a[_],s[_],p[_],S[_],P[_],HS[_],HP[_],Vs[_],Vp[_],X[_];
struct Node{int b,y,T,id; inline bool operator<(const Node &O)const{return b<O.b;}}qu[_];
struct SG{int ls,rs,v;}trees[_<<5],treep[_<<5]; int rts[_],rtp[_],tots=0,totp=0;
void modifys(int &now,int l,int r,int p,int w){
	trees[++tots]=trees[now],now=tots,cmin(trees[now].v,w); if(l==r) return ;
	int mid=l+r>>1; p<=mid?modifys(trees[now].ls,l,mid,p,w):modifys(trees[now].rs,mid+1,r,p,w),trees[now].v=min(trees[trees[now].ls].v,trees[trees[now].rs].v);
}
int querys(int now,int tl,int tr,int l,int r){
	//cerr<<"debugSGT: "<<now<<" "<<tl<<' '<<tr<<" "<<l<<" "<<r<<" "<<trees[now].v<<'\n';
	if(!now||l>r) return n+1; if(tl==tr) return trees[now].v;
	int mid=tl+tr>>1; return r<=mid?querys(trees[now].ls,tl,mid,l,r):(l>=mid+1?querys(trees[now].rs,mid+1,tr,l,r):min(querys(trees[now].ls,tl,mid,l,mid),querys(trees[now].rs,mid+1,tr,mid+1,r)));
}
void modifyp(int &now,int l,int r,int p,int w){
	treep[++totp]=treep[now],now=totp,cmax(treep[now].v,w); if(l==r) return ;
	int mid=l+r>>1; p<=mid?modifyp(treep[now].ls,l,mid,p,w):modifyp(treep[now].rs,mid+1,r,p,w),treep[now].v=max(treep[trees[now].ls].v,treep[treep[now].rs].v);
}
int queryp(int now,int tl,int tr,int l,int r){
	if(!now||l>r) return 0; if(tl==tr) return treep[now].v;
	int mid=tl+tr>>1; return r<=mid?queryp(treep[now].ls,tl,mid,l,r):(l>=mid+1?queryp(treep[now].rs,mid+1,tr,l,r):max(queryp(treep[now].ls,tl,mid,l,mid),queryp(treep[now].rs,mid+1,tr,mid+1,r)));
}
inline void output(int Case){
	if(Case!=0) return ;
	cerr<<"Case: "<<Case<<'\n';
	cerr<<n<<' '<<q<<'\n';
	For(i,1,n) cerr<<a[i]<<' '; cerr<<'\n';
	For(i,1,n) cerr<<X[i]<<' '; cerr<<'\n';
	For(i,1,q) cerr<<qu[i].b<<' '<<qu[i].y<<' '<<qu[i].T<<'\n';
}
inline void solve(int Case){
	cin>>n>>q,tots=totp=0; For(i,1,n) cin>>a[i]; For(i,1,n) cin>>X[i]; X[0]=X[1],X[n+1]=X[n],p[n+1]=rts[n+1]=0,trees[0]={0,0,n+1},treep[0]={0,0,0};
	For(i,1,n) s[i]=s[i-1]+a[i],S[i]=s[i]-a[i]*2; dFor(i,n,1) p[i]=p[i+1]+a[i],P[i]=p[i]-a[i]*2;
	For(i,1,q) cin>>qu[i].b>>qu[i].y>>qu[i].T,qu[i].id=i; output(Case);sort(All(qu,q));	
	For(i,1,n) Vs[i]=S[i]; sort(All(Vs,n)),ns=unique(All(Vs,n))-Vs-1; dFor(i,n,1) modifys(rts[i]=rts[i+1],1,ns,HS[i]=lwb(All(Vs,ns),S[i])-Vs,i);
	For(i,1,n) Vp[i]=P[i]; sort(All(Vp,n)),np=unique(All(Vp,n))-Vp-1; For(i,1,n) modifyp(rtp[i]=rtp[i-1],1,np,HP[i]=lwb(All(Vp,np),P[i])-Vp,i);
	For(i,1,q){
		int b=qu[i].b,y=qu[i].y,T=qu[i].T,id=qu[i].id,t=0,l=upb(All(X,n),y)-X-1,r=lwb(All(X,n),y)-X,bad=0; bool op=1,f=false;
		//cerr<<"debug0: "<<id<<' '<<b<<' '<<y<<' '<<T<<' '<<l<<' '<<r<<'\n';
		while(t<T&&bad<2){
			if(op==1){
				int R=querys(rts[r],1,ns,1,lwb(All(Vs,ns),s[l]-b)-Vs-1); if(r==R) ++bad; else bad=0;
				int rr=upb(All(X,n),T-t+(f?X[l]:y))-X-1; 
				//cerr<<"debugR: "<<id<<' '<<l<<' '<<r<<' '<<rr<<' '<<R<<' '<<t<<' '<<T<<'\n'; 
				if(rr<R){cmax(r,rr+1); break;}
				r=R,t+=X[r]-(f?X[l]:y),op=0,f=true;
			}
			else{
				int L=queryp(rtp[l],1,np,1,lwb(All(Vp,np),p[r]-b)-Vp-1); if(l==L) ++bad; else bad=0;
				int ll=lwb(All(X,n),X[r]+t-T)-X; 
				//cerr<<"debugL: "<<id<<' '<<l<<' '<<r<<' '<<ll<<' '<<L<<' '<<t<<' '<<T<<'\n'; 
				if(L<ll){cmin(l,ll-1); break;}
				l=L,t+=X[r]-X[l],op=1;
			}
		}
		ans[id]=b+s[r-1]-s[l];
		//cerr<<"debugans: "<<id<<' '<<l<<' '<<r<<' '<<b<<' '<<ans[id]<<'\n'; 
	}
	For(i,1,q) cout<<ans[i]<<" \n"[i==q];
}
bool M_ed; signed main(){
	ios::sync_with_stdio(false),cin.tie(0),cout.tie(0); FIO("brave");
	int sib,T; cin>>sib>>T; For(Case,1,T) solve(Case);
	return cerr<<"memory used: "<<fixed<<setprecision(3)<<(fabs(&M_ed-&M_st)/1048576.0)<<"MB\n",0;
}
/*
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

27 27 27 26 27 28
*/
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

