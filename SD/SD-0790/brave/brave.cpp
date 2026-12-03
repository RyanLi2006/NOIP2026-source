#include <iostream>
#include <cstdio>
#include <algorithm>
#include <cmath>
#include <cstring>
using namespace std;
inline long long read(){
	long long res=0,f=1;char g=getchar();
	while(g<'0'||g>'9'){if(g=='-'){f=-1;}g=getchar();}
	while(g>='0'&&g<='9'){res=(res<<3)+(res<<1)+g-'0';g=getchar();}
	return res*f;
}
inline void out(long long x){
	if(x<9){
		putchar(x+'0');
	}else{
		out(x/10);
		putchar(x%10+'0');
	}
}
long long ll,rr;
int a[500010];
long long x[500010];
void fin(long long aa){
	while(ll<rr){
		int mid=(ll+rr)>>1;
		//printf("%d\n",rr);
		if(aa>x[mid]&&aa<x[mid+1]){
			ll=mid;
			rr=mid+1;
			return ;
		}
		if(aa<x[mid]){
			rr=mid-1;
		}else{
			ll=mid+1;
		}
	}
	return;
}

int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	long long c=read(),t=read(),n,q,b,y,r,now;
	//long long sum=0;
	while(t--){
		n=read(),q=read();
		//sum+=q;
		for(int i=1;i<=n;i++)a[i]=read();
		for(int i=1;i<=n;i++)x[i]=read();
		x[0]=-1e9-2,x[n+1]=1e9+2;
		while(q--){
			b=read(),y=read(),r=read();
			ll=0,rr=n;
			fin(y);
			rr=ll+1; 
			//printf("%lld %lld\n",ll,rr);
			now=0;
			while(1){
				if(b<a[ll]&&b<a[rr])break;
				if(rr>n)break;
				while(1){
					now+=x[rr]-y;
					y=x[rr];
					if(now>r||b<a[rr])break;
					b+=a[rr];
					rr++;
					if(rr>n)break;
				}
				if(now>r||rr>n)break;
				if(ll<1)break;
				while(1){
					now+=y-x[ll];
					y=x[ll];
					if(now>r||b<a[ll])break;
					b+=a[ll];
					ll--;
					if(ll<1)break;
				}
				if(now>r||ll<1)break;
			} 
			out(b);
			putchar(' ');
		}
		puts("");
	} 
	//out(sum);
	return 0;
}

