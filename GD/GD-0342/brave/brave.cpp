#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e5+10; 
int c,t,n,q,a[N],x[N];
struct node{
	int l,r,a,x;
}ls[N];
void del(int r1){
	ls[ls[r1].l].r=ls[r1].r;
	ls[ls[r1].r].l=ls[r1].l;
}
void solve(){
	scanf("%lld%lld",&n,&q);
	for(int i=1;i<=n;i++) scanf("%lld",&a[i]);
	for(int i=1;i<=n;i++) scanf("%lld",&x[i]);
	while(q--){
		int b,y,r;
		scanf("%lld%lld%lld",&b,&y,&r);
		ls[0].r=1,ls[n+1].l=n;
		for(int i=1;i<=n;i++) ls[i].l=i-1,ls[i].r=i+1,ls[i].a=a[i],ls[i].x=x[i];
		int off=lower_bound(x+1,x+1+n,y)-x;
		if(off==n+1){printf("%lld ",b);continue;}
		while(r){
			int inc=0;
			while(r>=ls[off].x-y&&off<n+1&&b>=ls[off].a) r-=ls[off].x-y,y=ls[off].x,b+=ls[off].a,inc+=ls[off].a,del(off),off=ls[off].r;
			if(r<ls[off].x-y||off==n+1){printf("%lld ",b);break;}
			off=ls[off].l;
			while(r>=y-ls[off].x&&off&&b>=ls[off].a) r-=y-ls[off].x,y=ls[off].x,b+=ls[off].a,inc+=ls[off].a,del(off),off=ls[off].l;
			if(!inc||r<y-ls[off].x||off==0){printf("%lld ",b);break;}
			off=ls[off].r;
		}
	}
	printf("\n");
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout); 
	scanf("%lld%lld",&c,&t);
	while(t--) solve();
	return 0;
}
