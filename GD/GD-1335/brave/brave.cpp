#include<bits/stdc++.h>
using namespace std;
#define getc() (ss==tt&&(tt=(ss=In)+fread(In,1,1<<15,stdin)),ss==tt?EOF:*ss++)
char In[1<<15],*ss=In,*tt=In;
template<class T>
void read(T&x){
	char c=getc();bool f=1;x=0;
	for(;!isdigit(c);f^=(c=='-'),c=getc());
	for(;isdigit(c);x=(x<<1)+(x<<3)-(c^48),c=getc());
	x=f?-x:x;
}
typedef long long ll;
int c,t,n,q;
ll a[500005],x[500005],h[500005],d[500005];
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	read(c);read(t);
	while(t--){
		read(n),read(q);
		for(int i=1;i<=n;i++) read(a[i]);
		for(int i=1;i<=n;i++) read(x[i]);
		while(q--){
			ll b,y,r;
			read(b),read(y),read(r);
			int t=lower_bound(x+1,x+1+n,y)-x,h=t-1,fl=0;
			bool k=1;
			while(r>0){
				if(k){
					fl++;
					r-=x[t]-y,y=x[t];
					while(t<=n&&a[t]<=b&&r>=0) b+=a[t],t++,r-=x[t]-y,y=x[t],fl=0;
					if(t>n) break;
				}
				else{
					fl++;
					r-=y-x[h],y=x[h];
					while(h>=1&&a[h]<=b&&r>=0) b+=a[h],h--,r-=y-x[h],y=x[h],fl=0;
					if(h<1) break;
				}
				if(fl>=2) break;
				k^=1;
			}
			printf("%lld",b);
			if(q>0) printf(" ");
		}
		printf("\n");
	}
}
