#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

int const N=500010,INF=INT_MAX-1;
int c,t,cnt;
int n,q;
ll a[N],x[N];

int pt(int y){
	int l=1,r=n,mid;
	if (y>x[n]) return n;
	while (l<r){
		mid=(l+r)>>1;
		if (y<x[mid]) r=mid;
		else l=mid+1;
	}
	return l-1;
}

int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	
	scanf("%d %d",&c,&t);
	int idx,dir=1,bck,frt;
	ll b,r,y;
	while (t--){
		scanf("%d %d",&n,&q);
		for (int i=1;i<=n;i++) scanf("%lld",&a[i]);
		x[0]=-INF,x[n+1]=INF;
		for (int i=1;i<=n;i++){
			scanf("%lld",&x[i]);
		}
		for (int p=1;p<=q;p++){
			scanf("%lld %lld %lld",&b,&y,&r);
			bck=pt(y),frt=bck+1;
			r-=x[frt]-y,idx=frt,dir=1;
			while (r>=0){
				if (dir>0 && frt>n) break;
				if (dir<0 && bck==0) break;
				if (b<a[bck] && b<a[frt]) break;
				if (b>=a[idx]){
					b+=a[idx];
					if (dir>0) frt++;
					else bck--;
				}
				else dir=-dir;
				if (dir>0) r-=x[frt]-x[idx],idx=frt;
				else r-=x[idx]-x[bck],idx=bck;
			}
			printf("%lld ",b);
		}
		printf("\n");
	}
	
	return 0;
} 
