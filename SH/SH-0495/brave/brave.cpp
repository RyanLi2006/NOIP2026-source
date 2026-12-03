#include<bits/stdc++.h>
#define ll long long
using namespace std;
const ll N=5e5+10,INF=1e16+10;
ll c,t,n,q,a[N],x[N],b,y,r;
ll s[N],e[N],fr[N],en[N],st[N];
ll nxtf[N][21],nxtb[N][21],lg;
ll read(){
	ll res=0,f=1;
	char ch=getchar();
	while(ch<'0' || ch>'9'){
		if(ch=='-') f=-1;
		ch=getchar();
	}
	while(ch>='0' && ch<='9'){
		res=(res<<1)+(res<<3)+(ch^48);
		ch=getchar();
	}
	return res*f;
}
void write(ll x){
	if(x<0){
		putchar('-');
		x=-x;
	}
	if(x>9) write(x/10);
	putchar((x%10)^48);
}
void build(){
	int tp=0;
	fr[0]=fr[n+1]=INF;
	for(int i=1;i<=n+1;i++){
		while(tp>0 && fr[i]>fr[st[tp]]){
			nxtf[st[tp]][0]=i;
			tp--;
		}
		st[++tp]=i;
	}
	nxtf[n+1][0]=n+1;
	tp=0;
	en[0]=INF;
	for(int i=n;i>=0;i--){
		while(tp>0 && en[i]>en[st[tp]]){
			nxtb[st[tp]][0]=i;
			tp--;
		}
		st[++tp]=i;
	}
	for(int j=1;j<=lg;j++){
		for(int i=n+1;i>=1;i--){
			nxtf[i][j]=nxtf[nxtf[i][j-1]][j-1];
		}
	}
	for(int j=1;j<=lg;j++){
		for(int i=1;i<=n;i++){
			nxtb[i][j]=nxtb[nxtb[i][j-1]][j-1];
		}
	}
}
int find(int k,int dir){
	int cur=k;
	if(b<a[k]) return k;
	if(dir==1){
		for(int j=lg;j>=0;j--){
			if(fr[nxtf[cur][j]]<=b-s[k-1])
				cur=nxtf[cur][j];
		}
		return nxtf[cur][0];
	}
	for(int j=lg;j>=0;j--){
		if(en[nxtb[cur][j]]<=b-e[k+1])
			cur=nxtb[cur][j];
	}
	return nxtb[cur][0];
}
ll attk(){
	int k=lower_bound(x+1,x+1+n,y)-x;
	int dir=1,L=k-1,R=k;
	r-=x[k]-y;
	if(r<0)
		return b;
	while(r>=0){
		int len=find(k,dir);
		if(len!=k){
			if(len==0 || len==n+1 || abs(x[len-dir]-x[k])>=r){
				int last;
				if(dir==1){
					last=upper_bound(x+1,x+2+n,x[k]+r)-x-1;
					b+=s[last-1]-s[k-1];
				}
				else{
					last=lower_bound(x+1,x+2+n,x[k]-r)-x;
					b+=e[last+1]-e[k+1];
				}
				if(b>=a[last]) b+=a[last];
				return b;
			}
			r-=abs(x[len]-x[k]);
		}
		if(dir==1){
			b+=s[len-1]-s[k-1];
			R=len;
			k=L;
		}
		else{
			b+=e[len+1]-e[k+1];
			L=len;
			k=R;
		}
		r-=x[R]-x[L];
		if(a[L]>b && a[R]>b)
			return b;
		dir=-dir;
	}
	return b;
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	c=read(),t=read();
	while(t--){
		n=read(),q=read();
		lg=__lg(n);
		for(int i=1;i<=n;i++){
			a[i]=read();
			s[i]=s[i-1]+a[i];
			fr[i]=a[i]-s[i-1];
		}
		for(int i=n;i>=1;i--){
			e[i]=e[i+1]+a[i];
			en[i]=a[i]-e[i+1];
		}
		build();
		for(int i=1;i<=n;i++)
			x[i]=read();
		x[0]=-INF,x[n+1]=INF,a[0]=a[n+1]=INF;
		for(int i=1;i<=q;i++){
			b=read(),y=read(),r=read();
			write(attk());
			if(i!=q) putchar(' ');
		}
		putchar('\n');
	}
	return 0;
}
//froepen(".in.out","R""W",stdinout);
