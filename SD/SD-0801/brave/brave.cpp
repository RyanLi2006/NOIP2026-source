#include<bits/stdc++.h>
#define endl '\n'
typedef long long Int;
using namespace std;
const int N=500010;
int c,T;
int n,q;
Int w[N],x[N],sum[N];
Int read(){
	Int x=0,f=1;char c=getchar();
	while(!isdigit(c)){
		if(c=='-') f=-1;
		c=getchar();
	}
	while(isdigit(c)){
		x=x*10+(c-'0');
		c=getchar();
	}
	return x*f;
}
Int mx[N];
void sub1(){
	n=read(),q=read();
	for(int i=1;i<=n;i++) w[i]=read(),sum[i]=sum[i-1]+w[i];
	for(int i=1;i<=n;i++) x[i]=read();
	for(int i=1;i<=n;i++) mx[i]=max(mx[i-1],w[i]-sum[i-1]);
	while(q--){
		Int b,y,R;
		b=read(),y=read(),R=read();
		int r=upper_bound(x+1,x+1+n,y+R)-x-1;
		int t=upper_bound(mx+1,mx+1+n,b)-mx-1;
		printf("%lld ",b+sum[min(r,t)]);
	}
	puts("");
}
void sol(){
	n=read(),q=read();
	Int M=0;
	for(int i=1;i<=n;i++) w[i]=read(),M=max(M,w[i]),sum[i]=sum[i-1]+w[i];
	for(int i=1;i<=n;i++) x[i]=read();
	while(q--){
		Int b,y,R;
		b=read(),y=read(),R=read();
		int r=lower_bound(x+1,x+1+n,y)-x,l=r-1,p=1;
		Int nowt=0;
		while(1){
			if(b>=M) break;
			if(w[l]>b&&w[r]>b) break;
			if(p){
				if(nowt+(x[r]-y)>R||r>=n+1) break;
				nowt+=x[r]-y;y=x[r];
				if(w[r]<=b) b+=w[r],r++;
				else p^=1;
			}
			else{
				if(nowt+(y-x[l])>R||l<=0) break;
				nowt+=y-x[l];y=x[l];
				if(w[l]<=b) b+=w[l],l--;
				else p^=1;
			}
		}
		if(b>=M){ 
			if(p){
				int k=upper_bound(x+1,x+1+n,y+(R-nowt))-x-1;
				b+=sum[k]-(r?sum[r-1]:0ll);
			}
			else {
				int k=lower_bound(x+1,x+1+n,y-(R-nowt))-x;
				b+=sum[l]-(k?sum[k-1]:0ll);
			}
		}
		printf("%lld ",b);
	}
	puts("");
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout); 
	c=read(),T=read();
	if(15<=c&&c<=17) while(T--) sub1();
	else while(T--) sol();
	return 0;
}
//blue/pupple
