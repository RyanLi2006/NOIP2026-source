#include<bits/stdc++.h>
#define FOR(i,l,r) for(int i=l;i<=r;i++)
#define ROF(i,r,l) for(int i=r;i>=l;i--)
#define cmax(x,y) x=max(x,y)
#define cmin(x,y) x=min(x,y)
#define all(x) x.begin(),x.end()
#define int long long
using namespace std;
inline int read(){
	int x=0,f=1;
	char c=getchar();
	while(!isdigit(c)){
		if(c=='-')f=-1;
		c=getchar();
	}
	while(isdigit(c)){
		x=x*10+c-48;
		c=getchar();
	}
	return x*f;
}
inline void write(int x){
	if(x<0){
		putchar('-');
		x=-x;
	}
	if(x>9)write(x/10);
	putchar(x%10+48);
}
const int N = 5e5+10,inf=0x3f3f3f3f3f3f3f3f;
int a[N],S[N],x[N],n,q;
struct node{
	int mx1,mx2;
}tr[N<<2];
#define lc x*2
#define rc x*2+1
#define mid ((l+r)>>1)
void pu(int x){
	tr[x].mx1=max(tr[lc].mx1,tr[rc].mx1);
	tr[x].mx2=max(tr[lc].mx2,tr[rc].mx2); 
} 
void build(int x, int l, int r){
	if(l==r){
		tr[x].mx1=a[l]-S[l-1];
		tr[x].mx2=a[l]+S[l];
		return;
	}
	build(lc,l,mid);build(rc,mid+1,r);
	pu(x);
}
int find1(int x, int l, int r, int L, int k){
	if(r<L||tr[x].mx1<=k)return -1;
	if(l==r)return l;
	int res=find1(lc,l,mid,L,k);
	if(res!=-1)return res;
	return find1(rc,mid+1,r,L,k);
}
int find2(int x, int l, int r, int R, int k){
	if(l>R||tr[x].mx2<=k)return -1;
	if(l==r)return l; 
	int res=find2(rc,mid+1,r,R,k);
	if(res!=-1)return res;
	return find2(lc,l,mid,R,k);
}
int sol(int X, int L, int R, int p, int op,int ct,int t){
	if(ct==2)return p;
	if(op==0){  // right
		if(x[R]-X>t)return p;
		t-=x[R]-X,X=x[R];
		int ptr=find1(1,1,n,R,p-S[R-1]);
		if(ptr==-1)ptr=n+1;
		if(x[ptr]-X>t){
			ptr=upper_bound(x+1,x+n+1,X+t)-x-1;
			return p+S[ptr]-S[R-1];
		}else{
			ct=ptr==R?ct+1:0; 
			return sol(x[ptr],L,ptr,p+S[ptr-1]-S[R-1],1,ct,t-(x[ptr]-X));
		}
	}else{  // left
		if(X-x[L]>t)return p;
		t-=X-x[L],X=x[L];
		int ptr=find2(1,1,n,L,p+S[L]);
		if(ptr==-1)ptr=0;
		if(X-x[ptr]>t){
			ptr=lower_bound(x+1,x+n+1,X-t)-x;
			return p+S[L]-S[ptr-1];
		}else{
			ct=ptr==L?ct+1:0;
			return sol(x[ptr],ptr,R,p+S[L]-S[ptr],0,ct,t-(X-x[ptr]));
		}
	} 
}
void solve(){
	n=read(),q=read();
	FOR(i,1,n)a[i]=read(),S[i]=S[i-1]+a[i];
	FOR(i,1,n)x[i]=read();
	x[0]=-inf;
	x[n+1]=inf; 
	build(1,1,n); 
	while(q--){
		int b=read(),y=read(),r=read();
		int ll=lower_bound(x,x+n+2,y)-x-1,rr=upper_bound(x,x+n+2,y)-x;
		cout<<sol(y,ll,rr,b,0,0,r)<<" ";
	}
	cout<<"\n";
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c=read(),t=read();while(t--)solve(); 
	return 0;
}

