#include<bits/stdc++.h>
#define int long long
#define inf 1e18
using namespace std;
const int N=5e5+7;
int c,t;
int n,q;
int dx[N],fit[N];
int fity,dxy,tim;
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%lld%lld",&c,&t);
	while(t--){
		scanf("%lld%lld",&n,&q);
		for(int i=1;i<=n;i++) scanf("%lld",&fit[i]);
		for(int i=1;i<=n;i++) scanf("%lld",&dx[i]);
		dx[n+1]=inf;dx[0]=-inf;
		while(q--){
			scanf("%lld%lld%lld",&fity,&dxy,&tim);
			int l=0,r=1;
			//for(int i=0;i<=n;i++) if(dx[i]<dxy&&dxy<dx[i+1]){l=i;r=i+1;break;}
			int lt=0,rt=n;
			while(lt<=rt){
				int mid=(lt+rt)/2;
				if(dx[mid]<dxy) lt=mid+1,l=mid;
				if(dxy<dx[mid]) rt=mid-1; 
			}
			r=l+1;
			int rec=1;
			bool ll=0,lr=0;
			while(tim>0){
				if(ll&&lr) break;
				if(rec==1){
					int stp=dx[r]-dxy;
					if(tim-stp<0) break;
					tim-=stp;dxy=dx[r];
					if(fity>=fit[r]) fity+=fit[r++],ll=lr=0;
					else rec=-1,lr=1;
				}else{
					int stp=dxy-dx[l];
					if(tim-stp<0) break;
					tim-=stp;dxy=dx[l];
					if(fity>=fit[l]) fity+=fit[l--],ll=lr=0;
					else rec=1,ll=1;
				}
			}
			printf("%lld ",fity);
		}
		printf("\n");
	}
	return 0;
}
