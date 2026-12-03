#include<bits/stdc++.h>
#define int long long
#define ll long long
#define pii pair<int,int>
#define pll pair<long long,long long>
#define fi first
#define se second
#define pb push_back

using namespace std;
constexpr int N=500010,mod=1000000007,inf=0x3f3f3f3f;
constexpr ll INF=0x3f3f3f3f3f3f3f3f; 
template<class T> inline void ckmin(T& x,const T y){x=(x<y)?x:y;}
template<class T> inline void ckmax(T& x,const T y){x=(x>y)?x:y;}
template<class T> inline void ckadd(T& x,const T y){x=(x+y)%mod;}
template<class T> inline void ckmul(T& x,const T y){x=(x*y)%mod;}

//void _out(char *s,int){cerr<<endl;}
//template<class T,class... A>void _out(char *s,int k,T t,A... a){
//	if(k) cerr<<", ";
//	while(*s==' ')++s;
//	while(*s && *s!=',') cerr<<*s++;
//	cerr<<" = "<<t;
//	if(*s)++s;
//	_out(s,k+1,a...);
//}
//#define dbg(x...) {cerr<<"LINE "<<__LINE__<<" | ";_out(#x,0,x);}
//#define dbg(x...)

namespace Zhchz{
	int C,T,n,Q;
	int A[N],X[N];
	int s[N];
	int F[N],G[N];
	
	struct SegT{
		int mx[N*4];
#define lc (x<<1)
#define rc ((x<<1)|1)
#define mid ((l+r)>>1)
		inline void pushup(int x){mx[x]=max(mx[lc],mx[rc]);}
		void build(int x,int l,int r,int V[]){
			if(l==r){mx[x]=V[l];return;}
			build(lc,l,mid,V);build(rc,mid+1,r,V);
			pushup(x);
		}
		int FindL(int x,int l,int r,int from,int to,int val){
			if(from>r||to<l||mx[x]<=val) return -1;
			if(l==r) return l;
			int resl=FindL(lc,l,mid,from,to,val);
			if(resl!=-1) return resl;
			else return FindL(rc,mid+1,r,from,to,val);
		}
		int FindR(int x,int l,int r,int from,int to,int val){
			if(from>r||to<l||mx[x]<=val) return -1;
			if(l==r) return l;
			int resR=FindR(rc,mid+1,r,from,to,val);
			if(resR!=-1) return resR;
			else return FindR(lc,l,mid,from,to,val);
		}
	}TF,TG;
	
	int B,Y,R_;
	
	int solve(){
		char faces;
		int L,R,t;
		int uL,uR;
		int cur=B,rem=R_;
		t=upper_bound(X+1,X+n+1,Y)-X;
		if(t>n)return cur;
		if(A[t]<=cur){
			faces='R';
			uL=uR=L=R=t;
			cur+=A[t];
			rem-=X[t]-Y;
		}else if(A[t-1]<=cur){
			rem-=X[t]-Y;
			rem-=X[t]-Y;
			faces='L';
			uR=uL=L=R=t-1;
			cur+=A[t-1];
			rem-=Y-X[t-1];
		}else{
			return cur;
		}
		
		if(rem<0)return B;
		if(rem==0)return cur;
		int cnt=0;
		while(true){
			bool upd1=0,upd2=0;
			
			// Try to move right;
			if(faces!='L'){
			
			bool runOut=0;
			int t=upper_bound(X+R+1,X+n+1,X[uL]+rem)-X-1;
			if(t<=R) break;
			int r=TF.FindL(1,1,n,R+1,t,cur-s[R]);
			if(r==-1) r=t,runOut=1;
			else --r;
			upd1=(r!=R);
			cur+=(s[r]-s[R]);
			rem-=(X[r+1]-X[uL]);
			R=r;uR=r+1;
			if(runOut) break;
			
			}else{faces='$';}
			
			// Try to move left;
			{
			
			bool runOut=0;
			int t=lower_bound(X+1,X+L+1,X[uR]-rem)-X;
			if(t>=L) break;
			int l=TG.FindR(1,1,n,t,L-1,cur+s[L-1]);
			if(l==-1) l=t,runOut=1;
			else ++l;
			upd2=(l!=L);
			cur+=(s[L-1]-s[l-1]);
			rem-=(X[uR]-X[l-1]);
			L=l;uL=l-1;
			if(runOut) break;
			
			}
			
			cnt+=(!upd1 && !upd2);
			if(cnt>2) break;
		}
		return cur;
	}
	
	void Solve(){
		cin>>n>>Q;
		A[0]=A[n+1]=INF;
		for(int i=1;i<=n;i++)
			cin>>A[i];
		for(int i=1;i<=n;i++)
			cin>>X[i];
		X[0]=X[1];X[n+1]=X[n];
		s[0]=0;for(int i=1;i<=n;i++)s[i]=s[i-1]+A[i];
		for(int i=1;i<=n;i++) F[i]=s[i]-2*s[i-1];
		for(int i=1;i<=n;i++) G[i]=2*s[i]-s[i-1];
		TF.build(1,1,n,F);
		TG.build(1,1,n,G);
		
		for(int q=1;q<=Q;q++){
			cin>>B>>Y>>R_;
			int res=solve();
			cout<<res<<" ";
		}
		cout<<"\n";
	}
	
	signed main(){
		ios::sync_with_stdio(0);cin.tie(0);
		freopen("brave.in","r",stdin);
		freopen("brave.out","w",stdout);
		cin>>C>>T;
		for(int t=1;t<=T;t++){
			Solve();
		}
		return 0;
	}
}signed main(){return Zhchz::main();}
/*
1 1
6 6
1 30 1 2 1 1
-6 -4 -2 0 2 4
2 -1 2
2 -1 3
2 -1 4
1 -1 1000
2 -1 1000
3 -1 1000

12:14 OH YEAH YEAH!!!
*/
