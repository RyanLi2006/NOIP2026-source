#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=5e5+5;
int a[N],x[N];
ll qzh[N],mx[N];
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int cc,T;
	scanf("%d%d",&cc,&T);
	while(T--){
		int n,q;
		scanf("%d%d",&n,&q);
		for(int i=1;i<=n;++i)scanf("%d",&a[i]);
		for(int i=1;i<=n;++i)scanf("%d",&x[i]);
		if(cc>=15&&cc<=17){
			for(int i=1;i<=n;++i){
				mx[i]=max(mx[i-1],a[i]-qzh[i-1]);
				qzh[i]=qzh[i-1]+a[i];
			}
		}
		while(q--){
			int y;
			ll b,t;
			scanf("%lld%d%lld",&b,&y,&t);
			if(cc>=15&&cc<=17){
				int L=1,R=n;
				int pos=0;
				while(L<=R){
					int mid=(L+R)>>1;
					if(x[mid]-y<=t)L=mid+1,pos=mid;
					else R=mid-1;
				}
				L=1,R=pos;
				pos=0;
				while(L<=R){
					int mid=(L+R)>>1;
					if(mx[mid]<=b)L=mid+1,pos=mid;
					else R=mid-1;
				}
				printf("%lld",b+qzh[pos]);
				if(q)printf(" ");
				continue;
			}
			int l,r;
			int L=1,R=n;
			while(L<=R){
				int mid=(L+R)>>1;
				if(x[mid]>y)r=mid,R=mid-1;
				else L=mid+1;
			}
			l=r-1;
			if(x[n]<y)l=n,r=n+1;
			while(t){
				bool bj=false;
				while(r<=n&&t>0){
					t-=(x[r]-y);
					if(t<0)break;
					y=x[r];
					if(b>=a[r]){
						b+=a[r];
						++r;
					}
					else break;
					bj=true;
				}
				if(r>n)break;
				while(l&&t>0){
					t-=(y-x[l]);
					if(t<0)break;
					y=x[l];
					if(b>=a[l]){
						b+=a[l];
						--l;
					}
					else break;
					bj=true;
				}
				if(l==0)break;
				if(!bj)break;
			} 
			printf("%lld",b);
			if(q)printf(" ");
		}
		if(T)printf("\n");
	}
	return 0;
}
