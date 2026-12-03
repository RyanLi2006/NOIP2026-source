//brave
#include<iostream>
#include<cstdio>
#include<algorithm>
#include<map>
using namespace std;
#define int long long
#define maxn ((int)(5e5)+10)
int c,t,n,q;
int a[maxn],x[maxn],sum[maxn];
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%lld%lld",&c,&t);
	if(c==1||c==2||c==4||c==5||c==6){
		while(t--){
			scanf("%lld%lld",&n,&q);
			for(int i=1; i<=n; i++) scanf("%lld",&a[i]);
			for(int i=1; i<=n; i++) scanf("%lld",&x[i]);
			map <int,int> mst;//<site,power>
			for(int i=1; i<=n; i++) mst[x[i]]=a[i];
			while(q--){
				int b,y,r;
				scanf("%lld%lld%lld",&b,&y,&r);
				int dt=1;//正着走 相反则是-1
				while(r--){
					y+=dt;
					if(mst.count(y)){
						if(b>=mst[y]) b+=mst[y];
						else dt=-1;
					}
				}
				printf("%lld ",b);
			}
			printf("\n");
		}
	}
	else if(c==15||c==16||c==17) {
		while(t--){
			scanf("%lld%lld",&n,&q);
			for(int i=1; i<=n; i++) scanf("%lld",&a[i]);
			for(int i=1; i<=n; i++) scanf("%lld",&x[i]);
			for(int i=1; i<=n; i++) sum[i]=sum[i-1]+a[i];
			while(q--){
				int b,y,r;
				scanf("%lld%lld%lld",&b,&y,&r);
				int pos=upper_bound(x+1,x+n+1,y+r)-x-1;//能走到的最远
				int lst=-1;
				for(int i=1; i<=pos; i++){
					if(b+sum[i-1]<a[i]){lst=i-1;break;}
				}
				if(lst==-1) printf("%lld ",b+sum[pos]);
				else printf("%lld ",b+sum[lst]);
			}
			printf("\n");
		}
	}
	return 0;
}
//20pts  ----------A   ok
//12pts  ----------C   ok
