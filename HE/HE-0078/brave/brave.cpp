#include <bits/stdc++.h>
using namespace std;

#define int long long
#define il inline
#define eb emplace_back
#define FOR(i,a,b) for(int (i)=(a);(i)<=(b);(i)++)
#define FR(a,b) for(auto (a):(b))
#define N 620000

const int inf=1e18;

il int read(){
	int x=0,f=1;char c=getchar();
	while(c<'0'||c>'9'){
		if(c=='-') f=-1;
		c=getchar();
	}
	while(c>='0' && c<='9'){
		x=x*10+c-'0';c=getchar();
	}
	return x*f;
}

int x[N],a[N];
int c,T,mx,mn,n;
int p=0;
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	c=read(),T=read();
	while(T--){
		
		mx=-inf,mn=inf;
		n=read();
		int q=read();
		FOR(i,1,n){
			a[i]=read();
		}
		FOR(i,1,n){
			x[i]=read();
			mx=max(mx,x[i]);
			mn=min(x[i],mn);
		}
		FOR(i,1,q){
			int b=read(),y=read(),ri=read();
			int cnt=0;
			if(y>mx){
				if(i!=q)printf("%lld ",b);
				else printf("%lld",b);
				continue;
			}
			
			int l,r=lower_bound(x+1,x+n+1,y)-x;
			l=r-1;
			
			cnt+=x[r]-y;
			if(cnt>ri){
				if(q!=i)
					printf("%lld ",b);
				else printf("%lld",b);
				continue;
			}
			int pos=r;
			int op=1;
			while(cnt<=ri){
				if(a[pos]<=b){
					b+=a[pos];
					if(op){
						r++;
						cnt+=abs(x[r]-x[pos]);
						
						pos=r;
					}else{
						l--;
						cnt+=abs(x[pos]-x[l]);
						pos=l;
					}
					
				}else{
					op^=1;
					if(op){
						cnt+=abs(x[r]-x[pos]);
						pos=r;
					}else{
						cnt+=abs(x[pos]-x[l]);
						pos=l;
					}
				}
				
				if((op && pos>n)||(!op && pos<1)||(a[l]>b&&a[r]>b)) break;
				
			}
			if(i!=q) printf("%lld ",b);
			else printf("%lld",b);
		}
		printf("\n");
	}
	
	return 0;
}

