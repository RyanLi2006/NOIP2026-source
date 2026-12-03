#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=5e5+10,M=2010;
ll read(){
	ll res=0,F=1;char ch=getchar();
	for(;ch<'0'||ch>'9';ch=getchar())	
		if(ch=='-') F=-1;
	for(;ch>='0'&&ch<='9';ch=getchar())
		res=res*10+ch-'0';
	return res*F; 
}
int cid,T,n,q;
ll a[N],x[N],b,y,R;
ll s[N],f[M][M],g[M][M],F[N];

void init(){
	s[0]=0; x[0]=x[1]; x[n+1]=x[n];
	for(int i=1;i<=n;i++) s[i]=s[i-1]+a[i];
	F[1]=a[1];
	for(int i=2;i<=n;i++) F[i]=max(F[i-1],a[i]-s[i-1]);
	if(cid<=9) {
		for(int i=1;i<=n;i++) {
			f[i][i]=a[i];
			for(int j=i;j<=n;j++) f[i][j]=max(f[i][j-1],a[j]-s[j-1]+s[i-1]);
		}
		for(int i=n;i>=1;i--) {
			g[i][i]=a[i];
			for(int j=i;j>=1;j--) g[i][j]=max(g[i][j+1],a[j]-s[i]+s[j]);
		}
//		for(int i=1;i<=n;i++) {
//			for(int j=i;j<=n;j++) printf("%lld ",f[i][j]);
//			printf("\n");
//		}
	}
	if(cid>=15 && cid<=17) {
		F[1]=a[1];
		for(int i=2;i<=n;i++) F[i]=max(F[i-1],a[i]-s[i-1]);
	}
}

int get(){
	int l=1,r=n,pos=n+1;
	while(l<=r) {
		int mid=(l+r)>>1;
		if(x[mid]>y) {pos=mid;r=mid-1;}
		else l=mid+1; 
	}
	return pos;
}

int get_r(ll k,int t){
	int l=t,r=n,pos=-1;
	while(l<=r) {
		int mid=(l+r)>>1;
		if(k>=f[t][mid]) {pos=mid; l=mid+1;}
		else r=mid-1;
	}
	return pos;
}

int get_l(ll k,int t){
	int l=1,r=t,pos=n+1;
	while(l<=r) {
		int mid=(l+r)>>1;
		if(k>=g[t][mid]) {pos=mid;r=mid-1;}
		else l=mid+1;
	} 
	return pos;
}

int get1(ll p){
	int l=1,r=n,pos=0; 
	while(l<=r)  {
		int mid=(l+r)>>1;
		if(x[mid]<=p) {pos=mid;l=mid+1;}
		else r=mid-1;  
	}
	return pos;
}

int get2(ll p){
	int l=1,r=n,pos=0;
	while(l<=r) {
		int mid=(l+r)>>1;
		if(x[mid]>=p) {pos=mid;r=mid-1;}
		else l=mid+1;
	}
	return pos;
}

void pf1(){
	int pos=get(),r,l,id=0;
	if(pos==n+1) {printf("%lld ",b);return ;} 
	R-=(x[pos]-y); r=pos,l=pos;
	while(R>=0){
		if(l==n+1 && r==-1) break;
		//printf("%d %d %d %d %lld %lld\n",id,l,r,pos,R,b);
		if(id==0) {
			r=min(get_r(b,pos),get1(x[pos]+R));
			if(r==-1) {
				if(pos==1) break;
				//printf("-1\n");
				R-=(x[pos]-x[pos-1]); 
				pos--; id^=1; 
				continue;
			}		
			b+=s[r]-s[pos-1]; //printf("%d\n",r);
			if(r==n) break;
			R-=2*(x[r+1]-x[pos])+x[pos]-x[l-1]; 
			pos=l-1; l-=1;
			if(l==0) break;		
		}
		else{
		//	printf("%d\n",l);
			l=max(get_l(b,pos),get2(x[pos]-R));
			if(l==n+1) {
				if(pos==n) break;
				R-=(x[pos+1]-x[pos]); 
				pos++; id^=1; 
				continue;
			}
			b+=s[pos]-s[l-1];
			if(l==1) break;
			R-=2*(x[pos]-x[l-1])+x[r+1]-x[pos];
			pos=r+1; r+=1;
			if(r==n+1) break;
		}
		id^=1;
	}
	printf("%lld ",b);
}

void pf2() {
	int l=1,r=n,pos1=0,pos2=0;
	while(l<=r){
		int mid=(l+r)>>1;
		if(F[mid]<=b) {pos1=mid;l=mid+1;}
		else r=mid-1;
	}
	l=1,r=n;
	while(l<=r) {
		int mid=(l+r)>>1;
		if(y+R>=x[mid]) {pos2=mid;l=mid+1;}
		else r=mid-1;
	}
	int pos=min(pos1,pos2);
	printf("%lld ",b+s[pos]);
}
void pf3(){
	return ;
}

int main(){
	//freopen("brave1.in","r",stdin);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cid=read(); T=read();
	while(T--){
		n=read(); q=read();
		for(int i=1;i<=n;i++) a[i]=read();
		for(int i=1;i<=n;i++) x[i]=read();
		init();
		while(q--){
			b=read(); y=read(); R=read();
			//cout<<"-1";
			if(cid<=9) pf1();
			else if(cid>=15 && cid<=17) pf2();
			else if(cid>=18 && cid<=19) pf3();
		} 
		printf("\n");
	}
} 
/*
6 6
1 30 2 1 1 1
-6 -4 -2 0 2 4
27 -5 1
27 -5 1
27 -5 2
26 -5 1000
27 -5 1000
28 -5 1000
*/
