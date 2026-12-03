#include<bits/stdc++.h>
#define gc getchar
#define ll long long
using namespace std;
const int N=5e5+5,inf=1e9+5;
inline void re(int &s){
	s=0;
	char a=gc();
	short f=1;
	while(!isdigit(a)){
		if(a=='-') f=-1;
		a=gc();
	}
	while(isdigit(a)){
		s=(s<<3)+(s<<1)+(a-'0');
		a=gc();
	}
	s*=f;
}
inline void rel(ll &s){
	s=0;
	char a=gc();
	short f=1;
	while(!isdigit(a)){
		if(a=='-') f=-1;
		a=gc();
	}
	while(isdigit(a)){
		s=(s<<3)+(s<<1)+(a-'0');
		a=gc();
	}
	s*=f;
}
int c,n,y,res,tot,t,x[N],q,a[N],l,tim,beg;
bool vis[N];
ll b,r;
bool ff,tt;
ll sum[N],ans;
void pu(ll s){
	if(s<0){
		putchar('-');
		s=-s;
	}
	if(s>9) pu(s/10);
	putchar(s%10+'0');
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	re(c);re(t);
	while(t--){
		tot=0;
		re(n);re(q);
		for(int i=1;i<=n;i++){
			re(a[i]);
			vis[i]=0;
		}
		for(int i=1;i<=n;i++){
			re(x[i]);
		}
		while(q--){
			tot++;
			ans=0;
			rel(b);re(y);re(tim);
			ff=1;
			x[0]=x[n+1]=0;
			if(y<x[1]) res=1;
			else if(y>x[n]){
				printf("%lld ",b);
				continue;
			}
			else res=upper_bound(x+1,x+1+n,y)-x; 
			tt=1;
			l=n,r=1;
			while(tim>0&&tt){
				res=upper_bound(x+1,x+1+n,y)-x;
				if(ff==1){
					for(int i=res;i<=n;i++){
						tim-=x[i]-y;
						y=x[i];
						if(tim<0) break;
						if(b>=a[i]||vis[i]==tot){
							if(vis[i]!=tot) b+=a[i];
							vis[i]=tot;
						}
						else {
							ff=0;
							break;
						}
						if(i==n) tt=0;
					}
				}
				if(tt==0) break;
				if(ff==0){
					res=upper_bound(x+1,x+1+n,y)-x;
					if(res<=2) break;
					if(y==x[res-1]) beg=res-2;
					else beg=res-1;
					for(int i=beg;i>=1;i--){
						tim-=y-x[i];
						y=x[i];
						if(tim<0) break;
						if(b>=a[i]||vis[i]==tot) {
							if(vis[i]!=tot)b+=a[i];
							vis[i]=tot;
						}
						else {
							ff=1;
							break;
						}
						if(i==1) tt=0;
					}
				}
			}	
			pu(b);putchar(' ');
		}
		putchar('\n');
	}
	return 0;
}
