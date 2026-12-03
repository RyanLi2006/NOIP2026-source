#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int N=500005;
int c,t,n,q,h[2][N];
ll z[N],a[N],x[N];
ll read(){
	ll f=1,x=0;
	char c=getchar();
	for(;c<'0'||c>'9';c=getchar()){
		if(c=='-')f=-1;
	}
	for(;c>='0'&&c<='9';c=getchar()){
		x=x*10+c-48;
	}
	return x*f;
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	c=read();t=read();
	while(t--){
		n=read();q=read();
		h[0][1]=1;
		for(int i=1;i<=n;i++){
			a[i]=read();
			z[i]=z[i-1]+a[i];
			if(i>1&&a[i]>=a[i-1]-a[i]){
				h[0][i]=h[0][i-1];
			}
			else h[0][i]=i;
		}
		for(int i=n;i>=1;i--){
			if(i<n&&a[i]>=a[i+1]-a[i]){
				h[1][i]=h[1][i+1];
			}
			else h[1][i]=i;
		}
		for(int i=1;i<=n;i++){
			x[i]=read();
		}
		x[0]=x[1];
		x[n+1]=x[n];
		for(int i=1;i<=q;i++){
			ll b,y,r;
			b=read();y=read();r=read();
			int w=upper_bound(x+1,x+n+1,y)-x;
			int yl=w-1,yr=w,o=1;
			r-=(x[w]-y);
			while(r>=0){
				if((o==1&&yr>n)||(o==0&&yl<1))break;
				if(o==1){
					while(yr<=n){
						if(b>=a[yr]){
							int nxt=h[o][yr];
							if(r>=x[nxt+1]-x[yr])r-=(x[nxt+1]-x[yr]);
							else{
								nxt=yr;
								while(r>=x[nxt+1]-x[yr]){
									nxt++;
								}
								r=-1;
								b+=z[nxt]-z[yr-1];
								break;
							}
							b+=z[nxt]-z[yr-1];
							yr=nxt+1;
						}
						else break;
					}
				}
				else{
					while(yl>=1){
						if(b>=a[yl]){
							int nxt=h[o][yl];
							if(r>=(x[yl]-x[nxt-1]))
								r-=(x[yl]-x[nxt-1]);
							else{
								nxt=yl;
								while(r>=x[yl]-x[nxt-1]){
									nxt--;
								}
								r=-1;
								b+=z[yl]-z[nxt-1];
								break;
							}
							b+=z[yl]-z[nxt-1];
							yl=nxt-1;
						}
						else break;
					}
				}
				r-=(x[yr]-x[yl]);
				if((o==1&&yr>n)||(o==0&&yl<1))break;
				o^=1;
			}
			printf("%lld ",b);
		}
		printf("\n");
	}
	return 0;
}

