#include<bits/stdc++.h>
using namespace std;
static inline long long read(){
	char c;long long a=0;bool f=1;
	while(!isdigit(c=getchar()))if(c=='-')f=0;
	do a=a*10+(c^48);while(isdigit(c=getchar()));
	return f?a:-a;
}
int n,q;
int a[500010];
int x[500010];
long long psum[500010];
long long ssum[500010];
long long pval[500010];
long long sval[500010];
long long vs[1000010];
int vcnt;
struct node{
	int ls,rs;
	int mn;
	node(){ls=rs=0,mn=INT_MAX;}
}tr[20000010];
int ncnt;
int root[2][500010];
int _insert(int u,int l,int r,int x,int k){
	int _u=++ncnt;
	tr[_u]=tr[u];
	tr[_u].mn=min(tr[_u].mn,k);
	if(l==r)return _u;
	int mid=l+r>>1;
	if(x<=mid)tr[_u].ls=_insert(tr[u].ls,l,mid,x,k);
	else tr[_u].rs=_insert(tr[u].rs,mid+1,r,x,k);
	return _u;
}
int _min(int u,int l,int r,int x){
	if(r<x||!u)return INT_MAX;
	if(l>=x)return tr[u].mn;
	int mid=l+r>>1;
	return min(_min(tr[u].ls,l,mid,x),_min(tr[u].rs,mid+1,r,x));
}
void solve(){
	n=read(),q=read(),vcnt=0,ncnt=0;
	for(int i=1;i<=n;++i){
		a[i]=read();
		psum[i]=psum[i-1]+a[i];
	}
	ssum[n+1]=0;
	for(int i=n;i;--i)ssum[i]=ssum[i+1]+a[i];
	for(int i=1;i<=n;++i)x[i]=read(),vs[++vcnt]=pval[i]=a[i]-psum[i-1],vs[++vcnt]=sval[i]=a[i]-ssum[i+1];
	sort(vs+1,vs+vcnt+1);
	vcnt=unique(vs+1,vs+vcnt+1)-vs-1;
	root[0][n+1]=0;
	for(int i=n;i;--i)root[0][i]=_insert(root[0][i+1],1,vcnt,pval[i]=lower_bound(vs+1,vs+vcnt+1,pval[i])-vs,i);
	for(int i=1;i<=n;++i)root[1][i]=_insert(root[1][i-1],1,vcnt,sval[i]=lower_bound(vs+1,vs+vcnt+1,sval[i])-vs,-i);
	while(q--){
		long long b=read();
		int y=read(),tmp;
		long long r=read();
		tmp=upper_bound(x+1,x+n+1,y)-x;
		r-=x[tmp]-y,y=tmp;
		int L=y-1,R=y;
		long long Lb=-1;
		if(y>n)goto END;
		while(r>=0){
			if(Lb==b)break;
			Lb=b;
			int i=_min(root[0][y],1,vcnt,upper_bound(vs+1,vs+vcnt+1,b-psum[y-1])-vs);
			if(x[y]+r<=x[n])i=min(i,int(upper_bound(x+1,x+n+1,x[y]+r)-x));
			i=min(i,n+1);
			b+=ssum[y]-ssum[i];
			r-=0ll+x[i]-x[y]+x[i]-x[L];
			R=i,y=L;
			if(r<0||i>n||y<1)break;
			i=-_min(root[1][y],1,vcnt,upper_bound(vs+1,vs+vcnt+1,b-ssum[y+1])-vs);
			if(x[y]-r>=x[1])i=max(i,int(lower_bound(x+1,x+n+1,x[y]-r)-x-1));
			i=max(i,0);
			b+=psum[y]-psum[i];
			r-=0ll+x[y]-x[i]+x[R]-x[i];
			L=i,y=R;
			if(i<1||y>n)break;
		}END:
		printf("%lld%c",b," \n"[q==0]);
	}
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int t=(read(),read());
	while(t--)solve();
	return 0;
}
