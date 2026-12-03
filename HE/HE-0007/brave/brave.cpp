#include<bits/stdc++.h>
using namespace std;
#define int long long
#define pb push_back
const int N=6e5+10;
const int INF=1e18; 
int ID,T;
int n,m;
int a[N],b[N],s[N],c[N];
struct Node { int x,p,l,r,t,op,id; } ;
vector<Node>Q[100];
int pre[N],suf[N];
int Ans[N];

void read(int &x){
	x=0; int f=1;
	char ch=getchar();
	while(!isdigit(ch)) { if(ch=='-') f=-1; ch=getchar(); }
	while(isdigit(ch)) { x=x*10+(ch^48); ch=getchar(); }
	x*=f;
}

void print(int x){
	if(x>9) print(x/10);
	putchar('0'+(x%10));
}

void W0(int K,Node qwq) ;

void W1(int K,Node qwq) ;

void W0(int K,Node qwq){
	int x=qwq.x,p=qwq.p,l=qwq.l,r=qwq.r,t=qwq.t,id=qwq.id;
	int L=pre[l-1];
	if(p-b[L]>t){
		int pos=lower_bound(b+1,b+1+n,p-t)-b;
		if(pos<l) x+=s[l-1]-s[pos-1];
		Ans[id]=x;
	}
	else {
		x+=s[l-1]-s[L]; t-=p-b[L];
		if(x>=a[L]){
			x+=a[L];
			Q[__lg(x)].pb({x,b[L],L,r,t,0,id});
		}
		else {
			if(r==n || a[r+1]>x) { Ans[id]=x; return ; }
			if(__lg(x)>K) Q[__lg(x)].pb({x,b[L],L+1,r,t,1,id});
			else W1(K,{x,b[L],L+1,r,t,1,id});
		}
	}
}

void W1(int K,Node qwq){
	int x=qwq.x,p=qwq.p,l=qwq.l,r=qwq.r,t=qwq.t,id=qwq.id;
	int R=suf[r+1];
	if(b[R]-p>t){
		int pos=upper_bound(b+1,b+1+n,p+t)-b-1;
		if(pos>r) x+=s[pos]-s[r];
		Ans[id]=x;
	}
	else {
		x+=s[R-1]-s[r]; t-=b[R]-p;
		if(x>=a[R]){
			x+=a[R];
			Q[__lg(x)].pb({x,b[R],l,R,t,1,id});
		}
		else {
			if(l==1 || a[l-1]>x) { Ans[id]=x; return ; }
			if(__lg(x)>K) Q[__lg(x)].pb({x,b[R],l,R-1,t,0,id});
			else W0(K,{x,b[R],l,R-1,t,0,id});
		}
	}
}

void Sol(int K){
	pre[0]=0;
	for(int i=1;i<=n;i++){
		pre[i]=pre[i-1];
		if(c[i]>=K) pre[i]=i;
	}
	suf[n+1]=n+1;
	for(int i=n;i;i--){
		suf[i]=suf[i+1];
		if(c[i]>=K) suf[i]=i;
	}
	for(auto qwq : Q[K]){
		if(!qwq.op) W0(K,qwq);
		else W1(K,qwq);
	}
}

void Solve(){
	read(n); read(m);
	for(int i=0;i<=60;i++) Q[i].clear();
	for(int i=1;i<=n;i++) read(a[i]),s[i]=s[i-1]+a[i];
	for(int i=1;i<=n;i++) read(b[i]);
	b[0]=-INF; b[n+1]=INF;
	int x,p,t;
	for(int i=1;i<=m;i++){
		read(x); read(p); read(t);
		int pos=lower_bound(b+1,b+1+n,p)-b-1;
		Q[__lg(x)].pb({x,p,pos+1,pos,t,1,i});
	}
	for(int i=1;i<=n;i++) c[i]=__lg(a[i]);
	for(int i=0;i<=60;i++){
		if(!Q[i].empty()){
			Sol(i);
			vector<Node>().swap(Q[i]);
		}
	}
	for(int i=1;i<=m;i++){
		if(i<m) print(Ans[i]),putchar(' ');
		else print(Ans[i]);
	}
	putchar('\n');
}

signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	read(ID); read(T);
	while(T--) Solve();	
	//cerr<<clock()*1.0/CLOCKS_PER_SEC<<endl; 
	return 0;
}
