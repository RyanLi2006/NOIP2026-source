#include<bits/stdc++.h>
using namespace std;
int C,T,mox[600005],a[600005],n,q,y;
long long r,b;
bool dea[600005];
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%d%d",&C,&T);
	while(T--){
		scanf("%d%d",&n,&q);
		for(int i=1;i<=n;i++)scanf("%d",&a[i]);
		for(int i=1;i<=n;i++)scanf("%d",&mox[i]);
		for(int i=1;i<=q;i++){
			scanf("%lld%d%lld",&b,&y,&r);
			for(int i=1;i<=n;i++)dea[i]=0;
			int nown=-1,d=1;
			while(r>=0){
				//printf("%d %d %d %d\n",b,y,r,d);
				if(d){
					if(y>=mox[n])break;
					nown=lower_bound(mox+1,mox+n+1,y)-mox;
					if(dea[nown]){
						r=r-(mox[nown]+1-y);
						if(r<0)break;
						y=mox[nown]+1;
						continue;
					}
					r=r-(mox[nown]-y);
					if(r<0)break;
					y=mox[nown];
					if(b>=a[nown]){
						b=b+a[nown];
						dea[nown]=1;
					}
					else d=0;
				}
				else{
					if(y<=mox[1])break;
					nown=lower_bound(mox+1,mox+n+1,y)-mox-1;
					if(dea[nown]){
						r=r-(y-(mox[nown]-1));
						if(r<0)break;
						y=mox[nown]-1;
						continue;
					}
					r=r-(y-mox[nown]);
					if(r<0)break;
					y=mox[nown];
					if(b>=a[nown]){
						b=b+a[nown];
						dea[nown]=1;
					}
					else d=1;
				}
			}
			printf("%lld ",b);
		}
		printf("\n");
	}
	return 0;
}
