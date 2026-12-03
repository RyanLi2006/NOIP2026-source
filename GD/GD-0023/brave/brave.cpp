#include<iostream>
#include<cstdio>
#include<vector>
#define ll long long
using namespace std;
const int MAXN=1e6+5;
vector<int>poil[MAXN],poir[MAXN];
int sta[MAXN],len,n;
ll a[MAXN],x[MAXN];
ll pr[MAXN];
int q;
void did(){
	scanf("%d%d",&n,&q);
	len=0;
	a[0]=1e18;
	x[0]=-1e18;
	a[n+1]=1e18;
	x[n+1]=1e18;
	poil[0].clear();poir[n+1].clear();
	poil[0].push_back(0);poir[n+1].push_back(n+1);
	for(int i=1;i<=n;i++){
		poil[i].clear();poir[i].clear();
		scanf("%lld",&a[i]);
		pr[i]=pr[i-1]+a[i];
		poil[i].push_back(i);
		for(int j=0;j<poil[i-1].size();j++){
			if(pr[i]-pr[poil[i-1][j]]<a[poil[i-1][j]]){
				poil[i].push_back(poil[i-1][j]);
			}
		}
	}
	for(int i=n;i>=1;i--){
		poir[i].push_back(i);
		for(int j=0;j<poir[i+1].size();j++){
			if(pr[poir[i+1][j]-1]-pr[i-1]<a[poir[i+1][j]]){
				poir[i].push_back(poir[i+1][j]);
			}
		}
	}
	for(int i=1;i<=n;i++){
		scanf("%lld",&x[i]);
	}
	for(int i=1;i<=q;i++){
		ll v,y,R;
		scanf("%lld%lld%lld",&v,&y,&R);
		int efl=1,efr=n+1;
		while(efl<efr){
			int mid=(efl+efr)>>1;
			if(x[mid]>y){
				efr=mid;
			}else{
				efl=mid+1;
			}
		}
		int p=efl;
//		printf("%d %d\n",p,x[p]);
		int l=p,r=p-1;
		int opt=0;
		int cur=y;
		bool lst=false;
		while(true){
//			printf("::%d %d\n",l,r);
			if(opt==0){
				int p=n+1;
				for(int j=0;j<poir[r+1].size();j++){
					if(v+pr[poir[r+1][j]-1]-pr[r]<a[poir[r+1][j]]){
						p=poir[r+1][j];break;
					}
				}
//				printf("find %d\n",p);
				if(p==r+1){
					if(lst)break;
					lst=true;
				}else{
					lst=false;
				}
				if(x[p]-cur<=R){
					v+=pr[p-1]-pr[r];
					R-=(x[p]-cur);
					cur=x[p];
					r=p-1;
				}else{
					if(x[r+1]-cur>R)break;
					int efl=r+1,efr=p-1;
					while(efl<efr){
						int mid=(efl+efr+1)>>1;
						if(x[mid]-cur<=R){
							efl=mid;
						}else{
							efr=mid-1;
						}
					}
//					printf("get %d\n",efl);
					v+=pr[efl]-pr[r];
//					printf("get %lld\n",v);
					break;
				}
			}else{
				int p=0;
				for(int j=0;j<poil[l-1].size();j++){
					if(v+pr[l-1]-pr[poil[l-1][j]]<a[poil[l-1][j]]){
						p=poil[l-1][j];break;
					}
				}
				if(p==l-1){
					if(lst)break;
					lst=true;
				}else{
					lst=false;
				}
				if(cur-x[p]<=R){
					v+=pr[l-1]-pr[p];
					R-=(cur-x[p]);
					l=p+1;
					cur=x[p];
				}else{
					if(cur-x[l-1]>R)break;
					int efl=p+1,efr=l-1;
					while(efl<efr){
						int mid=(efl+efr)>>1;
						if(cur-x[mid]<=R){
							efr=mid;
						}else{
							efl=mid+1;
						}
					}
					v+=pr[l-1]-pr[efl-1];
					break;
				}
			}opt^=1;
		}
		printf("%lld",v);
		if(i!=q)printf(" ");
	}
	printf("\n");
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,T;
	scanf("%d%d",&c,&T);
	while(T--){
		did();
	}
}
