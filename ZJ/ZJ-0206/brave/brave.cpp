#include<bits/stdc++.h>
#define int long long
using namespace std;
int read(){
	int f=1,sum=0;
	char c=getchar();
	while(c<'0'||c>'9'){
		if(c=='-') f=-1;
		c=getchar();
	}
	while(c>='0'&&c<='9'){
		sum=sum*10+c-'0';
		c=getchar();
	}
	return sum*f;
}
void print(int x){
	if(x<10){
		putchar(x+'0');
		return ;
	}
	print(x/10);
	putchar(x%10+'0');
}
const int N=5e5+5,inf=1e17;
int C,T,n,m,a[N],x[N],q[N],h[N],c[N],d[N];
int trq[N<<2],trh[N<<2];
int getnow(int st){
	int l=1,r=n,p=-1;
	while(l<=r){
		int mid=(l+r)/2;
		if(st<x[mid]){
			p=mid;
			r=mid-1;
		}
		else{
			l=mid+1;
		}
	}
	return p;
}
void upq(int p){
	trq[p]=max(trq[p<<1],trq[p<<1|1]);
}
void buildq(int l,int r,int p){
	if(l==r){
		trq[p]=c[l];
		return ;
	}
	int mid=(l+r)/2;
	buildq(l,mid,p<<1),buildq(mid+1,r,p<<1|1);
	upq(p);
}
int queryr(int l,int r,int p,int s,int t){
	if(s<=l&&r<=t) return trq[p];
	int mid=(l+r)/2,res=-inf;
	if(s<=mid) res=max(res,queryr(l,mid,p<<1,s,t));
	if(t>mid) res=max(res,queryr(mid+1,r,p<<1|1,s,t));
	return res;
}
int getr(int b,int st,int time,int nxt){
	int l=nxt,r=n,p=-1;
	while(l<=r){
		int mid=(l+r)/2;
		if(x[mid]-st<=time&&queryr(1,n,1,nxt,mid)<=b){
			p=mid;
			l=mid+1;
		}
		else r=mid-1;
	}
	return p;
}

void uph(int p){
	trh[p]=max(trh[p<<1],trh[p<<1|1]);
}
void buildh(int l,int r,int p){
	if(l==r){
		trh[p]=d[l];
		return ;
	}
	int mid=(l+r)/2;
	buildh(l,mid,p<<1),buildh(mid+1,r,p<<1|1);
	uph(p);
	
}
int queryl(int l,int r,int p,int s,int t){
	if(s<=l&&r<=t) return trh[p];
	int mid=(l+r)/2,res=-inf;
	if(s<=mid) res=max(res,queryl(l,mid,p<<1,s,t));
	if(t>mid) res=max(res,queryl(mid+1,r,p<<1|1,s,t));
	return res;
}
int getl(int b,int st,int time,int nxt){
	int l=1,r=nxt,p=-1;
	while(l<=r){
		int mid=(l+r)/2;
		int t=queryl(1,n,1,mid,nxt);
		if(st-x[mid]<=time&&t<=b){
			p=mid;
			r=mid-1;
		}
		else l=mid+1;
	}
	return p;
}

signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	C=read(),T=read();
	while(T--){
		n=read(),m=read();
		for(int i=1;i<=n;i++){
			a[i]=read();
			q[i]=q[i-1]+a[i];
			c[i]=a[i]-q[i-1];
		}
		for(int i=n;i>=1;i--){
			h[i]=h[i+1]+a[i];
			d[i]=a[i]-h[i+1];
		}
		buildq(1,n,1);
		buildh(1,n,1);
		for(int i=1;i<=n;i++) x[i]=read();
		while(m--){
			int b,st,t;
			b=read();st=read();t=read();
			int nxt=getnow(st);
			if(nxt==-1){
				print(b);putchar(' ');
				continue;
			}
			int nxtr=nxt,nxtl=nxt-1;
			bool flag=1;
			while(1){
				if(nxtr>n){
					print(b);putchar(' ');
					break;
				}
				int r=getr(b-q[nxtr-1],st,t,nxtr);
				if(r==n){
					print(b+q[n]-q[nxtr-1]);putchar(' ');
					break;
				}
				if(r==-1) r=nxtr-1;
				t-=x[r+1]-st,b+=q[r]-q[nxtr-1],st=x[r+1];
				if(t<=0){
					print(b);putchar(' ');
					break;
				}
				if(nxtl<1){
					print(b);putchar(' ');
					break;
				}
				int l=getl(b-h[nxtl+1],st,t,nxtl);
				if(l==1){
					print(b+h[1]-h[nxtl+1]);putchar(' ');
					break;
				}
				if(l==-1) l=nxtl+1;
				t-=st-x[l-1],b+=h[l]-h[nxtl+1],st=x[l-1];
				if(t<=0){
					print(b);putchar(' ');
					break;
				}
				nxtr=r+1,nxtl=l-1;
				if(b<a[nxtr]&&b<a[nxtl]){
					print(b);putchar(' ');
					break;
				}
			}
		}
		putchar('\n');
	}
	return 0;
}
