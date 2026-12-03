#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int maxn=5e5+7;
inline ll read(){
	char c=getchar();
	ll x=0,f=1;
	while(c<'0'||c>'9'){
		if(c=='-') f=-1;
		c=getchar();
	}
	while(c>='0'&&c<='9'){
		x=x*10+c-'0';
		c=getchar();
	}
	return f*x;
}
ll C,t,n,q,s[maxn][3],x[maxn],a[maxn];
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	C=read();t=read();
	while(t--){
		n=read();q=read();
		for(int i=1;i<=n;i++) a[i]=read();
		for(int i=1;i<=n;i++) x[i]=read();
		s[0][1]=0;s[n+1][2]=0;
		for(int i=1;i<=n;i++){
			s[i][1]=s[i-1][1]+a[i];			//ÕýÐò 
			s[n-i+1][2]=s[n-i+2][2]+a[n-i+1];//ÄæÐò 
		}
		for(int i=1;i<=q;i++){
			ll b=read(),y=read(),r=read(),st=upper_bound(x+1,x+1+n,y)-x;
			x[0]=y;
			if(y<x[1]){
				for(int j=1;j<=n;j++){
					if(r-(x[j]-x[j-1])<0) break;
					if(b<a[j]) break;
					b+=a[j];
					r-=x[j]-x[j-1];
				}
				if(i!=q)printf("%lld ",b);else printf("%lld",b);
				continue;
			}
			if(st==n+1){
				if(i!=q)printf("%lld ",b);else printf("%lld",b);
				continue;
			}
			ll back=0,vis[maxn],lef=st-1,rt=st;
			x[0]=y;
			for(int j=1;j<=n;j++) vis[j]=0;
			while(r>=0){	
				if(!back){
//					r-x[rt]+x[0]>=0?r-=x[rt]-x[0]:break;
					if(vis[rt]==lef) break;
					if(r-x[rt]+x[0]>=0)	r-=x[rt]-x[0];
					else break;
					x[0]=x[rt];
					if(b>=a[rt]){
						b+=a[rt];
						rt++;
					}
					else{
						back=1;
						vis[rt]=lef;
					}
					if(rt==n+1) break;
				}
				else{
//					r-x[0]+x[lef]>=0?r-=x[0]-x[lef]:break;
					if(vis[lef]==rt) break;
					if(r-x[0]+x[lef]>=0) r-=x[0]-x[lef];
					else break;
					x[0]=x[lef];
					if(b>=a[lef]){
						b+=a[lef];
						lef-=1;
					}
					else{
						back=0;
						vis[lef]=rt;
					}
					if(lef==0) break;
				}
				
			}
			if(i!=q)printf("%lld ",b);else printf("%lld",b);
		}
		printf("\n");
	}
	return 0;
} 
