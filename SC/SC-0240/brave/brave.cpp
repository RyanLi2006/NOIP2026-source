#include <bits/stdc++.h>
#define ll long long
using namespace std;
const int maxn=514514;
const ll inf=1e18+10;
int a[maxn],s[maxn],x[maxn],n,q;
void work(){
	scanf("%d %d",&n,&q);
	for(int i=1;i<=n;i++) scanf("%d",&a[i]);
	for(int i=1;i<=n;i++) scanf("%d",&x[i]),s[i]=x[i]-x[i-1];
	for(int i=1;i<=q;i++){
		ll b,t;
		int y,flag=1,cnt=0;
		scanf("%lld %d %lld",&b,&y,&t);
		t++;
		int k=lower_bound(x+1,x+n+1,y)-x;
		t-=x[k]-y;
		int l=k,r=k;
		while(t){
			if((k>n && flag) || (k<1 && !flag)) break;
			if(cnt==n) break;
			if(b<a[l-1] && b<a[r-1]) break;
			if(b>=a[k]) b+=a[k],a[k]=0,cnt++;
			else flag^=1;
			if(flag) k++,t-=s[k],r=max(r,k);
			else k--,l=min(l,k),t-=s[k+1];
		}
		printf("%lld ",b);
	}
	printf("\n");
}
int c,T;
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%d %d",&c,&T);
	while(T--) work();
	return 0;
}