#include<bits/stdc++.h>
using namespace std;
const int N=5e5+5;
long long n,q,a[N],b[N],r[N],c,t,x[N],y[N],cnt[N];
long long read(){
	long long k=0,f=1,c=getchar();
	for(;!isdigit(c);c=getchar()) if(c=='-') f=-1;
	for(;isdigit(c);c=getchar()) k=k*10+c-'0';
	return k*f;
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	c=read(),t=read();
	while(t--){
		n=read(),q=read();
		for(int i=1;i<=n;i++) a[i]=read();
		for(int i=1;i<=n;i++) x[i]=read();
		for(int i=1;i<=q;i++){
			b[i]=read();
			y[i]=read();
			r[i]=read();
		}
		for(int i=1;i<=q;i++){
			memset(cnt,0,sizeof(cnt));
			bool face=1;
			long long weizhi=y[i],gongji=b[i],pos=lower_bound(x+1,x+n+1,weizhi)-x;
			while(r[i]>=0){
				if(face){
					if(weizhi>x[n]) break;
					if(gongji>=a[pos]&&r[i]>=x[pos]-weizhi){
						r[i]-=(x[pos]-weizhi);
						gongji+=a[pos];
						r[i]--;
						weizhi=x[pos]+1;
						pos++;
					} 
					else if(r[i]<x[pos]-weizhi) break;
					else {
						cnt[pos]++;
						if(cnt[pos]==2) break;
						r[i]-=(x[pos]-weizhi+1);
						weizhi=x[pos]-1;
						face=0;
						if(r[i]<=0) break;
						pos--;
					}
				}
				else {
					if(weizhi<x[1]) break; 
					int pos=lower_bound(x+1,x+1+n,weizhi)-x-1;
					if(gongji>=a[pos]&&r[i]>=weizhi-x[pos]){
						r[i]-=weizhi-x[pos];
						gongji+=a[pos];
						weizhi=x[pos]-1;
						r[i]--;
						pos--;
					}
					else if(r[i]<weizhi-x[pos]) break;
					else {
						cnt[pos]++;
						if(cnt[pos]==2) break;
						r[i]-=(weizhi-x[pos]+1);
						face=1;
						if(r[i]<=0) break;
						pos++;
					}
				}
			}
			printf("%lld ",gongji);
		}
		printf("\n");
	}
	return 0;
}
