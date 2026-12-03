#include<bits/stdc++.h>
using namespace std;
int c,t,n,q;
long long a[500010],b,x[500010],y,r,ans[500010];
int zg[500010];
void lft(int zb),rgt(int zb);
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%d%d",&c,&t);
	while(t--){
		memset(a,0,sizeof(a));
		memset(x,0,sizeof(x));
		memset(ans,0,sizeof(ans));
		scanf("%d%d",&n,&q);
		for(int i=1;i<=n;i++){
			scanf("%lld",&a[i]);
		}
		for(int i=1;i<=n;i++){
			scanf("%lld",&x[i]);
		}
		for(int i=1;i<=q;i++){
			memset(zg,0,sizeof(zg));
			scanf("%lld%lld%lld",&b,&y,&r);
			int st;
			if(y>x[n]){
				ans[i]=b;
				continue;
			}
			else if(y<x[1]) st=1;
			else{
				int ll=1,rr=n,mid;
				while(ll<rr){
					mid=(ll+rr)>>1;
					if(x[mid]>y) rr=mid;
					else ll=mid+1;
				}
				st=rr;	
			}
			if(x[st]-y>r){
				ans[i]=b;
				continue;
			}
			r=r-(x[st]-y);
			if(b>=a[st]) rgt(st);
			else lft(st);
			ans[i]=b;
		}
		for(int i=1;i<=q;i++){
			printf("%lld ",ans[i]);
		}
		printf("\n");
	}
	return 0;
}
void rgt(int zb){
	if(zg[zb]!=1&&a[zb]<=b){
		b+=a[zb];
		zg[zb]=1;
	}
	for(int i=1;zb+i<=n&&r>=0;i++){
		r=r-(x[zb+i]-x[zb+i-1]);
		if(r<0) return;
		if(zg[zb+i]==1) continue;
		else if(zg[zb+i]==2){
			if(b<a[zb+i]){
				return;
			}
			else{
				b+=a[zb+i];
				zg[zb+i]=1;
			}
		}
		else{
			if(b<a[zb+i]){
				zg[zb+i]=2;
				lft(zb+i);
				break;
			}
			else{
				b+=a[zb+i];
				zg[zb+i]=1;
			}
		}
	}
	return;
}
void lft(int zb){
	if(zg[zb]!=1&&a[zb]<=b){
		b+=a[zb];
	}
	for(int i=1;zb-i>=1&&r>=0;i++){
		r=r-(x[zb-i+1]-x[zb-i]);
		if(r<0) break;
		if(zg[zb-i]==1) continue;
		else if(zg[zb-i]==2){
			if(b<a[zb-i]){
				return;
			}
			else{
				b+=a[zb-i];
				zg[zb-i]=1;
			}
		}
		else{
			if(b<a[zb-i]){
				zg[zb-i]=2;
				rgt(zb-i);
				break;
			}
			else{
				b+=a[zb-i];
				zg[zb-i]=1;
			}
		}
	}
	return;
}
