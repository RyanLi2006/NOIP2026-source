#include<bits/stdc++.h>
using namespace std;
#define int long long
inline int read(){
	int x=0,f=1;
	char ch=getchar();
	while(!isdigit(ch)){
		if(ch=='-') f=-1;
		ch=getchar();
	}
	while(isdigit(ch)){
		x=x*10+ch-'0';ch=getchar();
	}
	return x*f;
}
inline void write(int x){
	if(x<0){
		putchar('-');write(-x);return;
	}
	if(x<=9){
		putchar(x+'0');return;
	}
	write(x/10);putchar(x%10+'0');return;
}
int c,t;
int n,qq,a[500100],p[500100],lll[500100];
int q[500100][22],h[500100][22],pre[500100],nxt[500100];
inline int askq(int l,int r){
	int k=lll[r-l+1];
	return max(q[l+(1<<k)-1][k],q[r][k]);
}
inline int askh(int l,int r){
	int k=lll[r-l+1];
	return max(h[l+(1<<k)-1][k],h[r][k]);
}
inline int work(int l,int r,int dir,int st,int tim){ 
//	cout<<l<<" "<<r<<" "<<dir<<" "<<st<<" "<<tim<<"\n";
	if(tim<0) return pre[r]-pre[l-1];
	if(dir){
		int ll=r+1,rr=n+1,mid;
		while(ll<rr){
			mid=(ll+rr)>>1;
			if(askq(r+1,mid)+pre[l-1]-st<=0) ll=mid+1;
			else rr=mid;
		}
		ll--;
//		cout<<ll<<" "<<p[ll+1]-1<<" "<<p[r+1]-1<<"\n";
		if(ll==r) return work(l,r,0,st,tim-(p[r+1]-p[l-1]));
//		cout<<ll<<" "<<r<<"\n";
		if(p[ll+1]-p[r+1]<=tim){
			tim-=p[ll+1]-p[r+1];
			return work(l,ll,0,st,tim-(p[ll+1]-p[l-1]));
		}
		ll=r+1,rr=n+1;
		while(ll<rr){
			mid=(ll+rr)>>1;
			if(p[mid]-p[r+1]<=tim) ll=mid+1;
			else rr=mid;
		}
		return pre[ll-1]-pre[l-1];
	}
	int ll=1,rr=l,mid;
	while(ll<rr){
		mid=(ll+rr)>>1;
		if(askh(mid,l-1)+nxt[r+1]-st<=0) rr=mid;
		else ll=mid+1;
	}
	if(ll==l) return pre[r]-pre[l-1];
	if(p[l-1]-p[ll-1]<=tim){
		tim-=p[l-1]-p[ll-1];
		return work(ll,r,1,st,tim-(p[r+1]-p[ll-1]));
	}
	ll=1,rr=l;
	while(ll<rr){
		mid=(ll+rr)>>1;
		if(p[l-1]-p[mid]<=tim) rr=mid;
		else ll=mid+1;
	}
	return pre[r]-pre[ll-1];
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	c=read();t=read();
	while(t--){
		n=read();qq=read();
		for(int i=1;i<=n;i++) a[i]=read();
		for(int i=1;i<=n;i++) p[i]=read();
		p[0]=-1e18,p[n+1]=1e18;
		lll[1]=0;for(int i=2;i<=n;i++) lll[i]=lll[i>>1]+1;
		for(int i=1;i<=n;i++) pre[i]=pre[i-1]+a[i];
		for(int i=n;i>=1;i--) nxt[i]=nxt[i+1]+a[i];
		for(int i=1;i<=n;i++){
			q[i][0]=a[i]-pre[i-1];
			h[i][0]=a[i]-nxt[i+1];
			for(int j=1;j<=20;j++){
				if(i<(1<<j)) continue;
				q[i][j]=max(q[i][j-1],q[i-(1<<(j-1))][j-1]);
				h[i][j]=max(h[i][j-1],h[i-(1<<(j-1))][j-1]);
			}
		}
		int b,y,r;qq--;
		b=read();y=read();r=read();
		int pos=lower_bound(p+1,p+1+n,y)-p;
		write(b+work(pos,pos-1,1,b,r-(p[pos]-y)));
		while(qq--){
			b=read();y=read();r=read();
			pos=lower_bound(p+1,p+1+n,y)-p;
			putchar(' ');write(b+work(pos,pos-1,1,b,r-(p[pos]-y)));
		}
		putchar('\n');
	}
}
/*
0 1
6 5
1 30 2 1 1 1
-6 -4 -2 0 2 4
27 -5 1
27 -5 2
26 -5 1000
27 -5 1000
28 -5 1000

0 1
6 1
1 30 2 1 1 1
-6 -4 -2 0 2 4
27 -5 1




0 1
6 1
2 1 1 1 1 1
-6 -4 -2 0 2 4
1 3 1
*/
