#include<bits/stdc++.h>
using namespace std;
long long read(){
	long long f=1,x=0;
	char ch=getchar();
	while(ch<'0'||ch>'9'){
		if(ch=='-') f=-1;
		ch=getchar();
	}
	while(ch>='0'&&ch<='9'){
		x=x*10+ch-'0';
		ch=getchar();
	}
	return x*f;
}
void out(long long x){
	if(x<0) putchar('-'),out(-x);
	else if(x<10) putchar('0'+x);
	else out(x/10),putchar('0'+x%10);
}
long long a[500005],x[500005],c,t,n,q;
int s(long long xx){
	int l=1,r=n;
	while(r-l>1){
		int mid=(l+r)/2;
		if(x[mid]>xx) r=mid;
		else l=mid;
	}
	return l;
}
long long b,y,r;
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	c=read();
	t=read();
	while(t--){
		n=read();
		q=read();
		for(int i=1;i<=n;i++) a[i]=read();
		for(int i=1;i<=n;i++) x[i]=read();
		while(q--){
			b=read();
			y=read();
			r=read();
			int sx[2]={0,1};
			bool yd=1;
			if(y>x[n]) {
				out(b),putchar(' ');
				continue;
			}
			if(y<x[1]){
				while(b>=a[sx[1]]&&x[sx[1]]-y<=r&&sx[1]<=n){
					b+=a[sx[1]];
					r-=x[sx[1]]-y;
					y=x[sx[1]];
					sx[1]++;
				}
				out(b),putchar(' ');
				continue;
			}
			sx[0]=s(y),sx[1]=sx[0]+1;
			while((a[sx[0]]<=b||a[sx[1]]<=b)&&sx[1]<=n&&sx[0]>=1){
				if(abs(x[sx[yd]]-y)>r){
					break;
				}
				if(a[sx[yd]]<=b){
					b+=a[sx[yd]];
					y=x[sx[yd]];
					r-=abs(x[sx[yd]]-y);
					sx[yd]+=(yd==1?1:-1);
				}
				else{
					y=x[sx[yd]];
					r-=abs(x[sx[yd]]-y);
					yd^=1;
				}
			}
			out(b),putchar(' ');
		}
		puts("");
	}
	return 0;
}
